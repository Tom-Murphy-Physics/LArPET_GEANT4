#include <string>

void fit()
{
  TFile *f = new TFile("N500_x0.55.root");
  TH1F *hist = (TH1F*)f->Get("pen_depth1");
  TF1 *f1 = new TF1("f1","[0]*[1]*e^(-[1]*x)",0,250);
  TF1 *func = new TF1("fit",f,1,1);
  pen_depth1->Fit("fit")
}
