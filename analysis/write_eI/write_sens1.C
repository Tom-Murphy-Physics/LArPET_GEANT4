#include <iostream>
#include <fstream>

void write_sens1(){

  fstream files_file;
  files_file.open("./file_names_dir/file_list.txt", ios::in);
  
  string file_name;
  cout<<file_name<<endl;
  int n_files = 0;

  ofstream myfile;
  myfile.open("sens1_data.txt");

  float multiplier = 25;
  
  while(1)
    {

      files_file >> file_name;
      string path = "./" + file_name; 
      cout<<path<<endl;
      
      TFile *f = new TFile(path.c_str());
      
      TH1F * h1 = (TH1F*)f->Get("num_e1");
      //cout<<h1->GetMean()<<endl;
      //cout<<h1->GetStdDev()<<endl;

      float x_entry = 1.0;
       if(files_file.eof()) break;
      
      myfile<<multiplier*x_entry<<" "<<h1->GetEntries()<<" 0 "<<"0 "<<"\n";

      multiplier = multiplier + 25;

     
    }
  myfile.close();
  files_file.close();
}
