#include <iostream>
#include <fstream>

void orig_write(){

  fstream files_file;
  
  files_file.open("files_file.txt", ios::in);
  
  string file_name;

  int n_files = 0;

  ofstream myfile;
  myfile.open("mx_y_data.txt");

  float multiplier = 25;
  
  while(1)
    {

      files_file >> file_name;
      string path = file_name;
      //cout<<path.c_str()<<endl;
      TFile *f = new TFile(path.c_str());
      TH1F * h1 = (TH1F*)f->Get("mx_y");
      //cout<<h1->GetMean()<<endl;
      //cout<<h1->GetStdDev()<<endl;

      float x_entry = 1.0;
       if(files_file.eof()) break;
      
      myfile<<multiplier<<" "<<h1->GetMean()<<" 0 "<<h1->GetMeanError()<<"\n";

      multiplier = multiplier + 25;

     
    }
  myfile.close();
  files_file.close();
  return 0;
}
