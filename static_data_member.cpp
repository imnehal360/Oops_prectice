#include<iostream>
using namespace std;

class w{
private:

int id;
static int count;

public:
void getdata()
{
    cout<<"enter the id:"<<endl;
    cin>>id;
    count++;

}

void display()
{
    cout<<"id:"<<id<<" "<<"employee number:"<<count<<endl;
}

static void getcount()
{
    cout<<"the value of count="<<count<<endl;
   // cout<<id; it will show an error cause static member can access only static data.
}

};

int w::count;// initializing count=0;(by default) 

int main()
{
    w arbaz;
    arbaz.getdata();
    arbaz.display();
   // w :: getcount();
    arbaz.getcount();

    return 0;
}