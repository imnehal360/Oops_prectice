#include<iostream>
using namespace std;
class Array
{
    public:
    int a[5];
   void getdata(){
      for(int i=0;i<=4;i++){
      cout<<"a"<<i<<" = ";  
      cin>>a[i];
      }
    }
   
    void displa(){
         for(int i=0;i<5;i++){
         cout<<" "<<2+a[i];
      }
    }
    void display(){
         for(int i=0;i<5;i++){
         cout<<" "<<2*a[i];
      }
    }
   
    friend Array operator * (Array p,Array q){
        Array t;
        for(int i=0;i<5;i++){
        t.a[i]=p.a[i]*q.a[i];
        }
        return t;
    }
};
int main(){
    Array c1,c2,c3,c4,c5;
    cout<<"First Array : "<<endl;
    c1.getdata();
    cout<<"A=B+2 :";
    c1.displa();
    cout<<endl;
    cout<<"A=2+B :";
    c1.displa();
    cout<<endl;
    cout<<"A=2*B :";
    c1.display();
    cout<<endl;
    cout<<"A=B*2 :";
    c1.display();
    cout<<endl;
    cout<<"Second Array : "<<endl;
    c2.getdata();
    c5=c1*c2;
    cout<<"A.B :";
    c5.display();
    cout<<endl;
}