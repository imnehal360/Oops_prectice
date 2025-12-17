#include<iostream>
using namespace std;

class employee{
    int id;
    int s;
    public:

    void setdata()
    {
        s=1200;
        cout<<"enter the id:"<<endl;
        cin>>id;
    }

    void getdata()
    {
        cout<<id<<endl;
        cout<<s<<endl;
    }
};

int main()
{
    employee imc[5];

    for(int i=0;i<5;i++)
    {
        imc[i].setdata();
        imc[i].getdata();
    }

    return 0;
}