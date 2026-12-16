///////////////////////////////////////////////////////////
// This class has been automatically generated on
// Wed Oct  4 18:42:10 2023 by ROOT version 6.26/10
// from TTree myTree/Small Data Tree Tag Side
// found on file: ntuBp2018M.root
//////////////////////////////////////////////////////////

#ifndef myTree_h
#define myTree_h

#include <TROOT.h>
#include <TChain.h>
#include <TFile.h>
#include <TH1.h>
#include <TH2.h>
#include <TStyle.h>
#include <TCanvas.h>
#include <TLorentzVector.h>

#include <iostream>

// Header file for the classes stored in the TTree if any.
#include "TLorentzVector.h"
#include "vector"

using namespace std;

class myTree {
public :
  TTree          *fChain;   //!pointer to the analyzed TTree or TChain
  Int_t           fCurrent; //!current Tree number in a TChain
  
  // Fixed size dimensions of array or collections stored in the TTree if any.
  
  // Declaration of leaf types
  Int_t           EventNumber;
  Int_t           nBhad;
  Int_t           nPmVtx;
  TLorentzVector  *tlv_bTag;
  Int_t           VtxCharge;
  Int_t           VtxLund;
  Float_t         VtxMass;
  TLorentzVector  *tlv_vertex;
  TLorentzVector  *tlv_mupTag;
  TLorentzVector  *tlv_mumTag;
  TLorentzVector  *tlv_kapTag;
  TLorentzVector  *tlv_kamTag;
  Float_t         dzmupTag;
  Float_t         dzmumTag;
  Float_t         dzkapTag;
  Float_t         dzkamTag;
  Char_t          trgOk;
  vector<bool>    *vFromB;
  vector<bool>    *vTagMix;
  vector<int>     *vBcode;
  vector<int>     *muSource;
  vector<int>     *QMuPrb;
  vector<float>   *PtMuPrb;
  vector<float>   *EtaMuPrb;
  vector<float>   *PhiMuPrb;
  vector<float>   *dxyMuPrb;
  vector<float>   *exyMuPrb;
  vector<float>   *dzMuPrb;
  vector<float>   *TagMuPrb;
  vector<float>   *ChIMuPrb;
  vector<float>   *PfIMuPrb;
  vector<float>   *PtPfJet;
  vector<float>   *EtaPfJet;
  vector<float>   *PhiPfJet;
  vector<float>   *EnPfJet;
  vector<float>   *QPfJet;
  vector<int>     *sPfJet;
  vector<int>* hDJet;
  // Reconstructed jet branches requested
  vector<float>   *PtRecJet;
  vector<float>   *EtaRecJet;
  vector<float>   *PhiRecJet;
  vector<float>   *EnRecJet;
  vector<float>   *QRecJet;
  vector<int>     *NpartRecJet;
  vector<int>     *MuInRecJet;
  vector<int>     *sRecJet;
  vector<int>     *trk_Ch;
  vector<int>     *trk_jetIdx;
  vector<float>   *trk_Pt;
  vector<float>   *trk_Eta;
  vector<float>   *trk_Phi;
  vector<float>   *tpp_Qop;
  vector<float>   *tpp_Lam;
  vector<float>   *tpp_Phi;
  vector<float>   *tpp_Dxy;
  vector<float>   *tpp_Dsz;
  vector<float>   *tpp_SQopQop;
  vector<float>   *tpp_SQopLam;
  vector<float>   *tpp_SQopPhi;
  vector<float>   *tpp_SQopDxy;
  vector<float>   *tpp_SQopDsz;
  vector<float>   *tpp_SLamLam;
  vector<float>   *tpp_SLamPhi;
  vector<float>   *tpp_SLamDxy;
  vector<float>   *tpp_SLamDsz;
  vector<float>   *tpp_SPhiPhi;
  vector<float>   *tpp_SPhiDxy;
  vector<float>   *tpp_SPhiDsz;
  vector<float>   *tpp_SDxyDxy;
  vector<float>   *tpp_SDxyDsz;
  vector<float>   *tpp_SDszDsz;
  
  
  // List of branches
  TBranch        *b_EventNumber;   //!
  TBranch        *b_nBhad;   //!
  TBranch        *b_nPmVtx;   //!
  TBranch        *b_tlv_bTag;   //!
  TBranch        *b_VtxCharge;   //!
  TBranch        *b_VtxLund;   //!
  TBranch        *b_VtxMass;   //!
  TBranch        *b_tlv_vertex;   //!
  TBranch        *b_tlv_mupTag;   //!
  TBranch        *b_tlv_mumTag;   //!
  TBranch        *b_tlv_kapTag;   //!
  TBranch        *b_tlv_kamTag;   //!
  TBranch        *b_dzmupTag;   //!
  TBranch        *b_dzmumTag;   //!
  TBranch        *b_dzkapTag;   //!
  TBranch        *b_dzkamTag;   //!
  TBranch        *b_trkOk;   //!
  TBranch        *b_vFromB;   //!
  TBranch        *b_vTagMix;   //!
  TBranch        *b_vBcode;   //!
  TBranch        *b_muSource;
  TBranch        *b_QMuPrb;   //!
  TBranch        *b_PtMuPrb;   //!
  TBranch        *b_EtaMuPrb;   //!
  TBranch        *b_PhiMuPrb;   //!
  TBranch        *b_dxyMuPrb;   //!
  TBranch        *b_exyMuPrb;   //!
  TBranch        *b_dzMuPrb;   //!
  TBranch        *b_TagMuPrb;   //!
  TBranch        *b_ChIMuPrb;   //!
  TBranch        *b_PfIMuPrb;   //!
  TBranch        *b_PtPfJet;   //!
  TBranch        *b_EtaPfJet;   //!
  TBranch        *b_PhiPfJet;   //!
  TBranch        *b_EnPfJet;   //!
  TBranch        *b_QPfJet;   //!
  TBranch        *b_sPfJet;   //!
  TBranch        * b_hDJet;   //!
  TBranch        *b_PtRecJet;   //!
  TBranch        *b_EtaRecJet;   //!
  TBranch        *b_PhiRecJet;   //!
  TBranch        *b_EnRecJet;   //!
  TBranch        *b_NpartRecJet;   //!
  TBranch        *b_MuInRecJet;   //!
  TBranch        *b_QRecJet;   //! 
  TBranch        *b_sRecJet;   //!
  TBranch        *b_trk_Ch;   //!
  TBranch        *b_trk_jetIdx;   //!
  TBranch        *b_trk_Pt;   //!
  TBranch        *b_trk_Eta;   //!
  TBranch        *b_trk_Phi;   //!
  TBranch        *b_tpp_Qop;   //!
  TBranch        *b_tpp_Lam;   //!
  TBranch        *b_tpp_Phi;   //!
  TBranch        *b_tpp_Dxy;   //!
  TBranch        *b_tpp_Dsz;   //!
  TBranch        *b_tpp_SQopQop;   //!
  TBranch        *b_tpp_SQopLam;   //!
  TBranch        *b_tpp_SQopPhi;   //!
  TBranch        *b_tpp_SQopDxy;   //!
  TBranch        *b_tpp_SQopDsz;   //!
  TBranch        *b_tpp_SLamLam;   //!
  TBranch        *b_tpp_SLamPhi;   //!
  TBranch        *b_tpp_SLamDxy;   //!
  TBranch        *b_tpp_SLamDsz;   //!
  TBranch        *b_tpp_SPhiPhi;   //!
  TBranch        *b_tpp_SPhiDxy;   //!
  TBranch        *b_tpp_SPhiDsz;   //!
  TBranch        *b_tpp_SDxyDxy;   //!
  TBranch        *b_tpp_SDxyDsz;   //!
  TBranch        *b_tpp_SDszDsz;   //!

  
  myTree(TTree *tree=0);
  myTree(TString fname);
  virtual ~myTree();
  virtual Int_t    Cut(Long64_t entry);
  virtual Int_t    GetEntry(Long64_t entry);
  virtual Long64_t LoadTree(Long64_t entry);
  virtual void     Init(TTree *tree);
  virtual void     Loop(bool puCut);
  virtual void     Book();
  virtual void     Save();
  virtual Bool_t   Notify();
  virtual void     Show(Long64_t entry = -1);

  // =======================================================================
  inline TLorentzVector MakeTLV( double pt, double eta, double phi, double m)
  {
    TLorentzVector t(0,0,0,0);
    t.SetPtEtaPhiM( pt,eta,phi,m );
    return t;
  }
  // =======================================================================
  inline virtual void TagResonance( TH2D *hmass, TH2D *hDrDzSC, TH2D *hDrDzOC )
  {
    for( uint i=0 ; i<PtMuPrb->size(); i++)
      {
	TLorentzVector tlv_i = MakeTLV( PtMuPrb->at(i),EtaMuPrb->at(i),PhiMuPrb->at(i),mMu );
	for( uint j=i+1 ; j<PtMuPrb->size(); j++)
	  {
	    TLorentzVector tlv_j = MakeTLV( PtMuPrb->at(j),EtaMuPrb->at(j),PhiMuPrb->at(j),mMu );
	    TLorentzVector tlv_ij= tlv_i+tlv_j;
	    float ich = ( QMuPrb->at(j) == QMuPrb->at(i)? 0.5: -0.5 );
	    float dr = tlv_i.DeltaR( tlv_j );
	    float dz = dzMuPrb->at(i) -dzMuPrb->at(j) ;

	    if( ich>0 ) hDrDzSC->Fill( dz, dr ) ;
	    else hDrDzOC->Fill( dz, dr ) ;
	    
	    if( abs(dzMuPrb->at(i)-dzMuPrb->at(j))>dzCut ) continue;
	    
	    double mRes = tlv_ij.M();
	    hmass->Fill(ich,mRes);
	  }
      }
  }
  // =======================================================================
  virtual double GetTagDz()
  {
    int ntk(0) ;
    double dz(0);
    if( dzmupTag != 999 ) { ntk++ ; dz += dzmupTag ;}
    if( dzmumTag != 999 ) { ntk++ ; dz += dzmumTag ;}
    //    if( dzkapTag != 999 ) { ntk++ ; dz += dzkapTag ;}
    //    if( dzkamTag != 999 ) { ntk++ ; dz += dzkamTag ;}
    if( ntk == 0 ) return 999;
    return dz/ntk;
  }
  // =======================================================================
  virtual int GetCloseTracksList(vector<int>* TrkList, int mu_idx, float dR)
  {
      int tpp_mu = -1;
	  double drmin = 999;
      for (uint i = 0; i < trk_Pt->size(); i++) {

          if (trk_jetIdx->at(i) != mu_idx) continue;
          double dpt = (trk_Pt->at(i) - PtMuPrb->at(mu_idx)) / trk_Pt->at(i);
          double DR2 = pow(EtaMuPrb->at(mu_idx) - trk_Eta->at(i), 2) + pow(TMath::Abs(TMath::Pi() - TMath::Abs(TMath::Pi() - TMath::Abs(PhiMuPrb->at(mu_idx) - trk_Phi->at(i)))), 2);
          if (DR2 < dR*dR)  TrkList->push_back(i);
          if (DR2 < drmin && dpt < 0.1) {
              drmin = DR2;
              tpp_mu = i;
          }
      }
      return tpp_mu;
  }
  // =======================================================================

  virtual int EventKind( int bCode, bool fromB )
  {
    int retval(0);
    int bc = abs(bCode) ;
    if( bc == 511 || bc == 521 || bc == 531 || bc == 541 )
      { retval= 1;}
    else if( bc == 5112 || bc == 5122 || bc == 5212 || bc == 5222 || bc == 5132 || bc == 5232  || bc == 5332 )
      { retval= 1;}
    else if( bc == 411 || bc == 421 || bc == 431 )
      { retval = 4; if( fromB ) retval = 2; }
    else if( bc == 4112 || bc == 4122 || bc == 4212 || bc == 4222 || bc == 4132 || bc == 4232  || bc == 4332 )
      { retval = 4; if( fromB ) retval = 2; }
    else if( bc == 15 )
      { retval = 4; if( fromB ) retval = 3; }
    else if( bc == 221 || bc == 331 || bc == 113 || bc ==213 || bc == 223 || bc == 333 )
      { retval = 6; if (fromB) retval = 5;}
    else if( bc == 443 || bc == 4414 || bc == 4424 || bc == 4434 || bc == 4422 || bc == 4432 )
      { retval = 6; if (fromB) retval = 5;}
    else if( bc == 553 || bc == 100443 || bc ==100553 || bc == 200553 )
      { retval = 6; if (fromB) retval = 5;}
    else if( bc == 211 || bc == 321 || bc == 130 )
      { retval = 7 ; if( fromB) retval = 8 ; }
    else
      { retval = 9; }

    int ifromB = ( fromB ? 1 : 0 );
    
    //    if( retval == 9 && fromB ) printf(" what's that ? %d  %d  %d \n",retval, bc, ifromB );

    return retval ;
  }

private :
  const double mMu=0.105;
  const double dzCut=0.5;
  const double EminPf=10;
  const double EminTk=5;
  const double dEtaPf=0.25;
  const double dEtaTk=0.4;
};

#endif

#ifdef myTree_cxx
myTree::myTree(TTree *tree) : fChain(0) 
{
// if parameter tree is not specified (or zero), connect the file
// used to generate this class and read the Tree.
   if (tree == 0) {
      TFile *f = (TFile*)gROOT->GetListOfFiles()->FindObject("ntuBp2018M.root");
      if (!f || !f->IsOpen()) {
         f = new TFile("ntuBp2018M.root");
      }
      f->GetObject("myTree",tree);

   }
   Init(tree);
}
myTree::myTree(TString FileName) : fChain(0)
{
  cout << " Open File " << FileName.Data() << endl ;
  TFile *f = new TFile(FileName.Data()) ;
  TTree *tree =new TTree(); 
  f->GetObject("myTree",tree);
  Init(tree) ;
}
myTree::~myTree()
{
   if (!fChain) return;
   delete fChain->GetCurrentFile();
}

Int_t myTree::GetEntry(Long64_t entry)
{
// Read contents of entry.
   if (!fChain) return 0;
   return fChain->GetEntry(entry);
}
Long64_t myTree::LoadTree(Long64_t entry)
{
// Set the environment to read one entry
   if (!fChain) return -5;
   Long64_t centry = fChain->LoadTree(entry);
   if (centry < 0) return centry;
   if (fChain->GetTreeNumber() != fCurrent) {
      fCurrent = fChain->GetTreeNumber();
      Notify();
   }
   return centry;
}

void myTree::Init(TTree *tree)
{
   // The Init() function is called when the selector needs to initialize
   // a new tree or chain. Typically here the branch addresses and branch
   // pointers of the tree will be set.
   // It is normally not necessary to make changes to the generated
   // code, but the routine can be extended by the user if needed.
   // Init() will be called many times when running on PROOF
   // (once per file to be processed).

   // Set object pointer
   tlv_bTag = 0;
   tlv_vertex = 0;
   tlv_mupTag = 0;
   tlv_mumTag = 0;
   tlv_kapTag = 0;
   tlv_kamTag = 0;
   vFromB = 0;
   vTagMix = 0;
   vBcode = 0;
   muSource = 0;
   QMuPrb = 0;
   PtMuPrb = 0;
   EtaMuPrb = 0;
   PhiMuPrb = 0;
   dxyMuPrb = 0;
   exyMuPrb = 0;
   dzMuPrb = 0;
   TagMuPrb = 0;
   ChIMuPrb = 0;
   PfIMuPrb = 0;
   PtPfJet = 0;
   EtaPfJet = 0;
   PhiPfJet = 0;
   EnPfJet = 0;
   QPfJet = 0;
   sPfJet = 0;
   hDJet = 0;
   PtRecJet = 0;
   EtaRecJet = 0;
   PhiRecJet = 0;
   EnRecJet = 0;
   QRecJet = 0;
   sRecJet = 0;
   NpartRecJet = 0;
   MuInRecJet = 0;
   trk_Ch = 0;
   trk_jetIdx = 0;
   trk_Pt = 0;
   trk_Eta = 0;
   trk_Phi = 0;
   tpp_Qop = 0;
   tpp_Lam = 0;
   tpp_Phi = 0;
   tpp_Dxy = 0;
   tpp_Dsz = 0;
   tpp_SQopQop = 0;
   tpp_SQopLam = 0;
   tpp_SQopPhi = 0;
   tpp_SQopDxy = 0;
   tpp_SQopDsz = 0;
   tpp_SLamLam = 0;
   tpp_SLamPhi = 0;
   tpp_SLamDxy = 0;
   tpp_SLamDsz = 0;
   tpp_SPhiPhi = 0;
   tpp_SPhiDxy = 0;
   tpp_SPhiDsz = 0;
   tpp_SDxyDxy = 0;
   tpp_SDxyDsz = 0;
   tpp_SDszDsz = 0;
   // Set branch addresses and branch pointers
   if (!tree) return;
   fChain = tree;
   fCurrent = -1;
   fChain->SetMakeClass(1);

   fChain->SetBranchAddress("EventNumber", &EventNumber, &b_EventNumber);
   fChain->SetBranchAddress("nBhad", &nBhad, &b_nBhad);
   fChain->SetBranchAddress("nPmVtx", &nPmVtx, &b_nPmVtx);
   fChain->SetBranchAddress("tlv_bTag", &tlv_bTag, &b_tlv_bTag);
   fChain->SetBranchAddress("VtxCharge", &VtxCharge, &b_VtxCharge);
   fChain->SetBranchAddress("VtxLund", &VtxLund, &b_VtxLund);
   fChain->SetBranchAddress("VtxMass", &VtxMass, &b_VtxMass);
   fChain->SetBranchAddress("tlv_vertex", &tlv_vertex, &b_tlv_vertex);
   fChain->SetBranchAddress("tlv_mupTag", &tlv_mupTag, &b_tlv_mupTag);
   fChain->SetBranchAddress("tlv_mumTag", &tlv_mumTag, &b_tlv_mumTag);
   fChain->SetBranchAddress("tlv_kapTag", &tlv_kapTag, &b_tlv_kapTag);
   fChain->SetBranchAddress("tlv_kamTag", &tlv_kamTag, &b_tlv_kamTag);
   fChain->SetBranchAddress("dzmupTag", &dzmupTag, &b_dzmupTag);
   fChain->SetBranchAddress("dzmumTag", &dzmumTag, &b_dzmumTag);
   fChain->SetBranchAddress("dzkapTag", &dzkapTag, &b_dzkapTag);
   fChain->SetBranchAddress("dzkamTag", &dzkamTag, &b_dzkamTag);
   fChain->SetBranchAddress("trgOk", &trgOk, &b_trkOk);
   fChain->SetBranchAddress("vFromB", &vFromB, &b_vFromB);
   fChain->SetBranchAddress("vTagMix", &vTagMix, &b_vTagMix);
   fChain->SetBranchAddress("vBcode", &vBcode, &b_vBcode);
   fChain->SetBranchAddress("muSource", &muSource, &b_muSource);
   fChain->SetBranchAddress("QMuPrb", &QMuPrb, &b_QMuPrb);
   fChain->SetBranchAddress("PtMuPrb", &PtMuPrb, &b_PtMuPrb);
   fChain->SetBranchAddress("EtaMuPrb", &EtaMuPrb, &b_EtaMuPrb);
   fChain->SetBranchAddress("PhiMuPrb", &PhiMuPrb, &b_PhiMuPrb);
   fChain->SetBranchAddress("dxyMuPrb", &dxyMuPrb, &b_dxyMuPrb);
   fChain->SetBranchAddress("exyMuPrb", &exyMuPrb, &b_exyMuPrb);
   fChain->SetBranchAddress("dzMuPrb", &dzMuPrb, &b_dzMuPrb);
   fChain->SetBranchAddress("TagMuPrb", &TagMuPrb, &b_TagMuPrb);
   fChain->SetBranchAddress("ChIMuPrb", &ChIMuPrb, &b_ChIMuPrb);
   fChain->SetBranchAddress("PfIMuPrb", &PfIMuPrb, &b_PfIMuPrb);
   fChain->SetBranchAddress("PtPfJet", &PtPfJet, &b_PtPfJet);
   fChain->SetBranchAddress("EtaPfJet", &EtaPfJet, &b_EtaPfJet);
   fChain->SetBranchAddress("PhiPfJet", &PhiPfJet, &b_PhiPfJet);
   fChain->SetBranchAddress("EnPfJet", &EnPfJet, &b_EnPfJet);
   fChain->SetBranchAddress("QPfJet", &QPfJet, &b_QPfJet);
   fChain->SetBranchAddress("sPfJet", &sPfJet, &b_sPfJet);
   fChain->SetBranchAddress("hDJet", &hDJet, &b_hDJet);
   // Reconstructed jet branches
   fChain->SetBranchAddress("PtRecJet", &PtRecJet, &b_PtRecJet);
   fChain->SetBranchAddress("EtaRecJet", &EtaRecJet, &b_EtaRecJet);
   fChain->SetBranchAddress("PhiRecJet", &PhiRecJet, &b_PhiRecJet);
   fChain->SetBranchAddress("EnRecJet", &EnRecJet, &b_EnRecJet);
   fChain->SetBranchAddress("NpartRecJet", &NpartRecJet, &b_NpartRecJet);
   fChain->SetBranchAddress("MuInRecJet", &MuInRecJet, &b_MuInRecJet);
   fChain->SetBranchAddress("QRecJet", &QRecJet, &b_QRecJet);
   fChain->SetBranchAddress("sRecJet", &sRecJet, &b_sRecJet);
   fChain->SetBranchAddress("trk_Ch", &trk_Ch, &b_trk_Ch);
   fChain->SetBranchAddress("trk_jetIdx", &trk_jetIdx, &b_trk_jetIdx);
   fChain->SetBranchAddress("trk_Pt", &trk_Pt, &b_trk_Pt);
   fChain->SetBranchAddress("trk_Eta", &trk_Eta, &b_trk_Eta);
   fChain->SetBranchAddress("trk_Phi", &trk_Phi, &b_trk_Phi);
   fChain->SetBranchAddress("tpp_Qop", &tpp_Qop, &b_tpp_Qop);
   fChain->SetBranchAddress("tpp_Lam", &tpp_Lam, &b_tpp_Lam);
   fChain->SetBranchAddress("tpp_Phi", &tpp_Phi, &b_tpp_Phi);
   fChain->SetBranchAddress("tpp_Dxy", &tpp_Dxy, &b_tpp_Dxy);
   fChain->SetBranchAddress("tpp_Dsz", &tpp_Dsz, &b_tpp_Dsz);
   fChain->SetBranchAddress("tpp_SQopQop", &tpp_SQopQop, &b_tpp_SQopQop);
   fChain->SetBranchAddress("tpp_SQopLam", &tpp_SQopLam, &b_tpp_SQopLam);
   fChain->SetBranchAddress("tpp_SQopPhi", &tpp_SQopPhi, &b_tpp_SQopPhi);
   fChain->SetBranchAddress("tpp_SQopDxy", &tpp_SQopDxy, &b_tpp_SQopDxy);
   fChain->SetBranchAddress("tpp_SQopDsz", &tpp_SQopDsz, &b_tpp_SQopDsz);
   fChain->SetBranchAddress("tpp_SLamLam", &tpp_SLamLam, &b_tpp_SLamLam);
   fChain->SetBranchAddress("tpp_SLamPhi", &tpp_SLamPhi, &b_tpp_SLamPhi);
   fChain->SetBranchAddress("tpp_SLamDxy", &tpp_SLamDxy, &b_tpp_SLamDxy);
   fChain->SetBranchAddress("tpp_SLamDsz", &tpp_SLamDsz, &b_tpp_SLamDsz);
   fChain->SetBranchAddress("tpp_SPhiPhi", &tpp_SPhiPhi, &b_tpp_SPhiPhi);
   fChain->SetBranchAddress("tpp_SPhiDxy", &tpp_SPhiDxy, &b_tpp_SPhiDxy);
   fChain->SetBranchAddress("tpp_SPhiDsz", &tpp_SPhiDsz, &b_tpp_SPhiDsz);
   fChain->SetBranchAddress("tpp_SDxyDxy", &tpp_SDxyDxy, &b_tpp_SDxyDxy);
   fChain->SetBranchAddress("tpp_SDxyDsz", &tpp_SDxyDsz, &b_tpp_SDxyDsz);
   fChain->SetBranchAddress("tpp_SDszDsz", &tpp_SDszDsz, &b_tpp_SDszDsz);
   Notify();
}

Bool_t myTree::Notify()
{
   // The Notify() function is called when a new file is opened. This
   // can be either for a new TTree in a TChain or when when a new TTree
   // is started when using PROOF. It is normally not necessary to make changes
   // to the generated code, but the routine can be extended by the
   // user if needed. The return value is currently not used.

   return kTRUE;
}

void myTree::Show(Long64_t entry)
{
// Print contents of entry.
// If entry is not specified, print current entry
   if (!fChain) return;
   fChain->Show(entry);
}
Int_t myTree::Cut(Long64_t entry)
{
// This function may be called from Loop.
// returns  1 if entry is accepted.
// returns -1 otherwise.
   return 1;
}
#endif // #ifdef myTree_cxx
