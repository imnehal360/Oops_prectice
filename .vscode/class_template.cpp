#include<iostream>
using namespace std;

template<class y, class n>
class neha{
    public:
    y a,b;
    n c;

    neha()
    {
        a=5;
        b=9;
        c=5.5;
    }
    y disp()
    {
        cout<<a<<" "<<b<<" "<<c<<endl;
    }

};

int main()
{
  neha<int,float> obj;

  obj.disp();
  return 0;

}

