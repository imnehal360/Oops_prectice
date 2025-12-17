#include<iostream>
using namespace std;

class a{
    int x,y,z;

    public:
     
     void getdata()
     {
         cout<<"enter the value of x,y,z:"<<endl;
         cin>>x>>y>>z;
     }

     void disp()
     {
        cout<<x<<y<<z<<endl;
     }

     void operator-()
     {
        x=-x;
        y=-y;
        z=-z;
     }
};


int main()
{
    a z;
    z.getdata();
    z.disp();

    -z;
    z.disp();

    return 0;
}