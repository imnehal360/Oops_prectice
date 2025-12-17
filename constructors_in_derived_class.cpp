#include<iostream>
using namespace std;

class base1{
    int data1;
    public:
    base1(int x){
         data1=x;
         cout<<"constructor of base1 called"<<endl;
    }

    void getdata1()
    {
        cout<<"data1:"<<data1<<endl;
    }
};

class base2{
    int data2;
    public:
    base2(int y){
        data2=y;
        cout<<"constructor of base2 called"<<endl;
    }

     void getdata2()
    {
        cout<<"data2:"<<data2<<endl;
    }
};

class derived : public base2,public base1{
    int derived1,derived2;
    public:
    derived(int a,int b,int c,int d) : base2(b),base1(a)
    {
        derived1=c;
        derived2=d;
        cout<<"constructor of derived class called"<<endl;
    }

       void getdata3()
    {
        cout<<"derived1:"<<derived1<<endl;
        cout<<"derived2:"<<derived2<<endl;
    }
};


int main()
{
    derived z(1,2,3,4);

    z.getdata1();
    z.getdata2();
    z.getdata3();

    return 0;

}