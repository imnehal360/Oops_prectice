#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    void setdata(int x, int y)
    {
        a = x;
        b = y;
    }

    void getdata()
    {
        cout << a << endl;
        cout << b << endl;
    }
};

int main()
{
    int n=3;
    complex *c = new complex;
    c->setdata(4, 5);
    c->getdata();

    // (*c).setdata(2, 4);*c.setdata(1,3);---->it will give error so use parenthesis().
    // (*c).getdata();

    //----------------------------------------------------------------
    // array of obects:

    complex *m = new complex[3];

    complex *mtemp = m;

    // m->setdata(1, 2);
    // m->getdata();

    // (m + 1)->setdata(5, 2);
    // (m + 1)->getdata();

    // (m + 2)->setdata(9, 2);
    // (m + 2)->getdata();

    for(int i=0;i<n;i++)
    {
        int p,q;
        cin>>p>>q;
         m->setdata(p,q);
         m++;
    }

      for(int i=0;i<n;i++)
    {
          mtemp->getdata();
          mtemp++;
    }

    return 0;
}