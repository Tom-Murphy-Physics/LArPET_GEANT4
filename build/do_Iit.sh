#!/bin/bash/

sed -i "s/0.511 MeV/$1 MeV/g" detz.mac
grep $1 detz.mac
./PETLAr detz.mac energy
sed -i "s/$1 MeV/0.511 MeV/g" detz.mac
mkdir $1
mv *.root $1
cd ../analysis/
rm files_file.txt
ls ../build/$1/* >> files_file.txt
rm file_list.txt
ls ../build/$1/ >> file_list.txt
root -b -q -l interaction_study.c 
rm -rf file_names_dir
mkdir file_names_dir
mv file*.txt file_names_dir
root -q -l write_eI/write_enum1.C
root -q -l write_eI/write_enum2.C
root -q -l write_eI/write_enum3.C
root -q -l write_eI/write_enum4.C
root -q -l write_eI/write_numeion1.C
root -q -l write_eI/write_numeion2.C
root -q -l write_eI/write_numeion3.C
root -q -l write_eI/write_numeion4.C
root -q -l write_eI/write_pen_depth1.C
root -q -l write_eI/write_pen_depth1.C
root -q -l write_eI/write_pen_depth3.C
root -q -l write_eI/write_pen_depth4.C
cp -r each_interaction/50keV each_interaction/$1
mv *.root each_interaction/$1
mv *.txt each_interaction/$1
cd each_interaction/$1
root -q -l plot_attach.C
root -q -l plot_chargepp.C
#root -q -l plot_ed.C
root -q -l plot_enum.C
root -q -l plot_numeion.C
root -q -l plot_pen_depth.C
cd ../../../build/

