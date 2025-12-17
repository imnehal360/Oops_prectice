#include<iostream>
using namespace std;
class complex
{
    public:
    int a,b;
   void getdata(){
      cout<<"Enter real part : ";
      cin>>a;
      cout<<"Enter img. part : ";
      cin>>b;
    }
    void display(){
        cout<<a<<"+(i)"<<b<<endl;
    }
    complex operator + (complex c){
        complex t;
        t.a=a+c.a;
        t.b=b+c.b;
        return t;
    }
    complex operator - (complex c){
        complex t;
        t.a=a-c.a;
        t.b=b-c.b;
        return t;
    }
};
int main(){
    complex c1,c2,c3,c4;
    cout<<"First Number : "<<endl;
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