#include<iostream>
using namespace std;
template<class T>
class A{
    public:
    A(T a,T b){
        cout<<"Sum is : "<<a+b<<endl;
    }
    A(T x,T y,T z){
        cout<<"Multi. is : "<<x*y*z;
    }

};

int main(){
  A <int> c(2,4);
  A <int> d(4,5,6);
}