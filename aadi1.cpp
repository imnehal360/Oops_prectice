#include<iostream>
#include<fstream>
using namespace std;
int main(){
string name;
int r;
int age;
cout<<"Enter Name : ";
cin>>name;
cout<<"Enter Roll No. : ";
cin>>r;
cout<<"Enter Age : ";
cin>>age;
ofstream fout;
fout.open("Aadi.csv",ios::app);
  if(fout.is_open()){
    fout<<"Name : "<<name<<endl;
    fout<<"Roll No. : "<<r<<endl;
    fout<<"Age : "<<age<<endl;
    fout.close();
  }
ifstream fin;
fin.open("Aadi.csv");
string line;
while(getline(fin,line)){
    cout<<line<<endl;
   
}
 fin.close();
return 0;
}