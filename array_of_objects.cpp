#include<iostream>
using namespace std;

class nehal{
    int id;
    int salary;

    public:

    void getdata()
    {
        cout<<"enter id:";
        cin>>id;

        salary=1200;

        //cout<<"enter the salary:";
        //cin>>salary;
    }

    void display()
    {
        cout<<id<<endl<<salary<<endl;
    }
};

int main()
{
    nehal n[5];

    for(int i=0;i<5;i++)
    {
       n[i].getdata();
       n[i].display();
    }

    return 0;
}