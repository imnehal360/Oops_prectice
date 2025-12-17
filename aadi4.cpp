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
    void display(){
         for(int i=0;i<5;i++){
         cout<<" "<<a[i];
      }
    }
    friend Array operator + (Array p,Array q){
        Array t;
        for(int i=0;i<5;i++){
        t.a[i]=p.a[i]+q.a[i];
        }
        return t;
    }
    friend Array operator - (Array p,Array q){
        Array t;
        for(int i=0;i<5;i++){
        t.a[i]=p.a[i]-q.a[i];
        }
        return t;
    }
};
int main(){
    Array c1,c2,c3,c4;
    cout<<"First Array : "<<endl;
    c1.getdata();
    cout<<"Second Number : "<<endl;
    c2.getdata();
    c3=c1+c2;
    cout<<"Sum is :";
    c3.display();
    c4=c1-c2;
    cout<<"Difference is :";
    c4.display();

}