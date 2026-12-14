#define myTree_cxx
#include "myTree.h"
#include "TNtuple.h"
#include <cstdlib>
#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include "TFile.h"
#include "TTree.h"
#include "TString.h"
#include "TROOT.h"
#include "TObjString.h"
#include "TSystem.h"
#include <random>
#include <TLegend.h>
#include <TGraph.h>
#include "TVector3.h"
#include "TVectorD.h"
#include "TMatrixD.h"
#include "TMatrixDSym.h"
#include "TDecompSVD.h"
#include "TCanvas.h"
#include "TPaveStats.h"
#include "TLatex.h"

int* EvtKnd;
std::vector <TH1D*> th1Stack;
std::vector <TH2D*> th2Stack;
TH2D* hMuMuMass, * hDrDzOC, * hDrDzSC, * hJetMass, * hJetMassRec;
TH2D* hDz, * hPt, * hEta;
TH2D* hPtrPf, * hPtoPf, * hDRiPf, * hDRoPf, * hSxyPf;
TFile* f;
TNtuple* AC, * OC, * SC; //ntuple AllCharge, OppositeCharge e SameCharge

std::string outfname;

// =================================================================
void myTree::Save()
{
	TFile f(outfname.c_str(), "recreate");
	for (uint i = 0; i < th2Stack.size(); i++) th2Stack.at(i)->Write();
	for (uint i = 0; i < th1Stack.size(); i++) th1Stack.at(i)->Write();
}
// =================================================================
void myTree::Book()
{
	f = new TFile(outfname.c_str(), "recreate");

	//histograms
	hDz = new TH2D("hDz", "Muon Dz wrt Kind", 4000, -10., 10., 20, 0.5, 20.5); th2Stack.push_back(hDz);
	hEta = new TH2D("hEta", "Muon Eta wrt Kind", 100, -2.5, 2.5, 20, 0.5, 20.5); th2Stack.push_back(hEta);
	hSxyPf = new TH2D("hSxyPf", "Muon sXY wrt Kind", 2000, -45., 45., 20, 0.5, 20.5); th2Stack.push_back(hSxyPf);
	hPt = new TH2D("hPt", "Muon Pt wrt Kind", 100, -0., 30., 20, 0.5, 20.5); th2Stack.push_back(hPt);

	hPtrPf = new TH2D("hPtrPf", "Muon Pt ratio PF wrt Kind", 100, 0., 1., 20, 0.5, 20.5); th2Stack.push_back(hPtrPf);
	hPtoPf = new TH2D("hPtoPf", "Muon Ptout PF wrt Kind", 100, 0., 6., 20, 0.5, 20.5); th2Stack.push_back(hPtoPf);
	hDRiPf = new TH2D("hDRiPf", "Muon Delta R in  Pf wrt Kind", 100, 0., 0.5, 20, 0.5, 20.5); th2Stack.push_back(hDRiPf);
	hDRoPf = new TH2D("hDRoPf", "Muon Delta R out Pf wrt Kind", 100, 0., 0.5, 20, 0.5, 20.5); th2Stack.push_back(hDRoPf);

	hMuMuMass = new TH2D("hMuMuMass", "Dimuon resonance by charge", 2, -1., 1., 100, 0., 20.); th2Stack.push_back(hMuMuMass);
	hDrDzSC = new TH2D("hDrDzSC", "Dimuon Delta R vs Delta Z same charge", 25, -1., 1., 30, 0., 6.); th2Stack.push_back(hDrDzSC);
	hDrDzOC = new TH2D("hDrDzOC", "Dimuon Delta R vs Delta Z oppo charge", 25, -1., 1., 30, 0., 6.); th2Stack.push_back(hDrDzOC);
	hJetMass = new TH2D("hJetMass", "Massa invariante", 100, 0., 20., 20, 0.5, 20.5); th2Stack.push_back(hJetMass);
	hJetMassRec = new TH2D("hJetMassRec", "Massa invariante Rec", 100, 0., 20., 20, 0.5, 20.5); th2Stack.push_back(hJetMassRec);

	// TNtuple
	AC = new TNtuple("AC", "AC", "EvtId:EvtKnd:EtaMuPrb:TagMuPrb:PfIMuPrb:DEta:Vtxmass:ChIMuPrb:Ptr:Pto:dri:dro:QmQj:PtMuPrb:jetmass:PtJet:Sxy", 560000);
	OC = new TNtuple("OC", "OC", "EvtId:EvtKnd:EtaMuPrb:TagMuPrb:PfIMuPrb:DEta:Vtxmass:ChIMuPrb:Ptr:Pto:dri:dro:QmQj:PtMuPrb:jetmass:PtJet:Sxy", 560000);
	SC = new TNtuple("SC", "SC", "EvtId:EvtKnd:EtaMuPrb:TagMuPrb:PfIMuPrb:DEta:Vtxmass:ChIMuPrb:Ptr:Pto:dri:dro:QmQj:PtMuPrb:jetmass:PtJet:Sxy", 560000);
}

void myTree::Loop(bool data)
{

	Book();
	if (fChain == 0) return;
	Long64_t nentries = fChain->GetEntriesFast();
	Long64_t nbytes = 0, nb = 0;

	for (Long64_t jentry = 0; jentry < nentries; jentry++)
	{
		Long64_t ientry = LoadTree(jentry);
		if (ientry < 0) break;
		nb = fChain->GetEntry(jentry);   nbytes += nb;
		// if (Cut(ientry) < 0) continue;
		// if (!data) continue;
		if (!data && nBhad != 2) continue; //rimuovere questa condizione se si vogliono analizzare eventi con piu' di due B

		double dzTag = GetTagDz();
		if (dzTag == 999) continue;
		if (VtxMass < 5.07 || VtxMass > 5.47) continue; 

		int nMu = (int)PtMuPrb->size(); //numero di muoni di probe dell'evento

		// look for resonances
		if (nMu > 1) TagResonance(hMuMuMass, hDrDzSC, hDrDzOC);

		for (int i = 0; i < nMu; i++) //Loop su tutt i muoni di probe dell'evento
		{

		  	float PtJet = 0, Ptr = 0, Pto = 0, dri = 0, dro = 0, QmQj = 30, jetmass = 0, jetmassrec = 0, DEta = 9, Sxy = 999;

			if (TagMuPrb->at(i) <= 0.5) continue; // TAG cut
			int EvtKnd = EventKind(vBcode->at(i), vFromB->at(i));
			if (QMuPrb->at(i) == VtxCharge) EvtKnd += 10; //EvtKnd nel range [11; 19] per muoni con la stessa carica del vertice (SameCharge)
			double dz = dzMuPrb->at(i) - dzTag;
			hDz->Fill(dz, EvtKnd);

			if (abs(dz) > dzCut) continue;  //taglio sul Pile up, rimuovere se si vogliono analizzare anche eventi di pile up

			if (exyMuPrb->at(i) <= 0) continue;

			TLorentzVector tlv_mup(0, 0, 0, 0);
			tlv_mup.SetPtEtaPhiM(PtMuPrb->at(i), EtaMuPrb->at(i), PhiMuPrb->at(i), mMu); //inizializza quadrivettore del mu probe

			if (EvtKnd > 10) {	//cut on misidentified MuPrb
				if ((VtxCharge > 0.5) && (tlv_kapTag->DeltaR(tlv_mup) < 0.05)) continue;
				if ((VtxCharge < 0.5) && (tlv_kamTag->DeltaR(tlv_mup) < 0.05)) continue;
			}

			hPt->Fill(PtMuPrb->at(i), EvtKnd);
			hEta->Fill(EtaMuPrb->at(i), EvtKnd);

			TLorentzVector tlv_pfj(0, 0, 0, 0);

			if (MuInRecJet->at(i)==1 && PtRecJet->at(i) > 0 && NpartRecJet->at(i) > 3) //analizza il jet associato al muone (se presente)
			{
			    tlv_pfj.SetPtEtaPhiE(PtRecJet->at(i), EtaRecJet->at(i), PhiRecJet->at(i), EnRecJet->at(i)); //inizializza quadrivettore del jet
				TLorentzVector tlv_rec = tlv_pfj - tlv_mup;
				PtJet = tlv_pfj.Pt();
				Ptr = tlv_mup.Pt() / PtJet; // r pf
				Pto = tlv_mup.Pt(tlv_rec.Vect());
				dri = tlv_mup.DeltaR(tlv_pfj);
				dro = tlv_mup.DeltaR(tlv_rec);
				QmQj = QMuPrb->at(i) * (QRecJet->at(i));
				if (std::isnan(QmQj)) continue;
				jetmass = sqrt(pow(tlv_pfj.E(), 2) - pow(tlv_pfj.Pt() * cosh(tlv_pfj.Eta()), 2));  // M^2 = E^2 - (Pt * cosh(Eta))^2 [c=1]
				hJetMass->Fill(jetmass, EvtKnd);
				jetmassrec = jetmass - tlv_mup.M();
				hJetMassRec->Fill(jetmassrec, EvtKnd);
				hPtrPf->Fill(tlv_mup.Pt() / tlv_pfj.Pt(), EvtKnd);
				hPtoPf->Fill(tlv_mup.Pt(tlv_rec.Vect()), EvtKnd);
				hDRiPf->Fill(tlv_mup.DeltaR(tlv_pfj), EvtKnd);
				hDRoPf->Fill(tlv_mup.DeltaR(tlv_rec), EvtKnd);
				Sxy= sPfJet->at(i) * abs(dxyMuPrb->at(i)) / exyMuPrb->at(i); //calcolo del parametro d'impatto segnato
				hSxyPf->Fill(Sxy, EvtKnd);

			}
			else continue; //se il jet non e' presente salta l'evento

			DEta = tlv_bTag->Eta() - tlv_pfj.Eta();

			Float_t vars[17] = {
			    (Float_t)jentry,
			    (Float_t)EvtKnd,
			    (Float_t)EtaMuPrb->at(i),
			    (Float_t)TagMuPrb->at(i),
			    (Float_t)PfIMuPrb->at(i),
			    (Float_t)DEta,
			    (Float_t)VtxMass,
			    (Float_t)ChIMuPrb->at(i),
			    (Float_t)Ptr,
			    (Float_t)Pto,
			    (Float_t)dri,
			    (Float_t)dro,
			    (Float_t)QmQj,
			    (Float_t)PtMuPrb->at(i),
			    (Float_t)jetmass,
			    (Float_t)PtJet,
			    (Float_t)Sxy
			};

			AC->Fill(vars);

			if (EvtKnd < 11) {
			    OC->Fill(vars);
			} else if (EvtKnd >= 11) {
			    SC->Fill(vars);
			}
			
			/*
			//Riempie le ntuple con le variabili d'interesse per i muoni di probe dell'evento che hanno passato tutti i tagli
			AC->Fill(jentry, EvtKnd, EtaMuPrb->at(i), TagMuPrb->at(i), PfIMuPrb->at(i), DEta, VtxMass, ChIMuPrb->at(i), Ptr, Pto, dri, dro, QmQj, PtMuPrb->at(i), jetmass, PtJet);
			
			//in base alla correlazione di carica tra muProbe e Btag, l'evento viene salvato nell'ntupla OC o SC
			if (EvtKnd < 11) {
				OC->Fill(jentry, EvtKnd, EtaMuPrb->at(i), TagMuPrb->at(i), PfIMuPrb->at(i), DEta, VtxMass, ChIMuPrb->at(i), Ptr, Pto, dri, dro, QmQj, PtMuPrb->at(i), jetmass, PtJet);
			}
			
			else if (EvtKnd >= 11) {
				SC->Fill(jentry, EvtKnd, EtaMuPrb->at(i), TagMuPrb->at(i), PfIMuPrb->at(i), DEta, VtxMass, ChIMuPrb->at(i), Ptr, Pto, dri, dro, QmQj, PtMuPrb->at(i), jetmass, PtJet);
			}
			*/
		}//fine for i<nMu

	} //fine for j<nentries

	f->Write();

} // end Loop

void ElabDataFile(const char* fname = "simData.root") {
	outfname = "V" + std::string(fname);
	TFile* simfile = TFile::Open(fname);
	TTree* tree = (TTree*)simfile->Get("myTree");
	myTree* t = new myTree(tree);
	if (strcmp(fname, "simData.root") == 0) t->Loop(false);
	else if (strcmp(fname, "data-002.root") == 0) t->Loop(true);
}

void ElabData() {

	ElabDataFile("simData.root");
	ElabDataFile("data-002.root");
        
}
