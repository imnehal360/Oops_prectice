#include<iostream>
using namespace std;

class A{
   public:
   int a;
};

int main()
{
    A a1={10};
    A a2=a1;
    cout<<a1.a<<a2.a<<endl;
    return 0;
}