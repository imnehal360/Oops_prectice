#include<iostream>
#include<fstream>
using namespace std;
int main(){
string data;
cout<<"Enter Data : ";
cin>>data;    
ofstream fout;
fout.open("Aditya.txt",ios::app);
fout<<"Name : Aditya sharma"<<endl;
fout<<"Roll No. : 230102059"<<endl;
if(fout.is_open()){
      fout<<data;
      fout.close();
}
ifstream fin;
fin.open("Aditya.txt");
string line;
while(getline(fin,line)){
    cout<<line<<endl;
}
fin.close();
return 0;
}