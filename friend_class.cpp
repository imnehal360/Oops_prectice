#include<iostream>
using namespace std;

class complex;

class calculator{
public:
int add(int a,int b){
    return a+b;
}

int sumrealcomplex(complex,complex);
int sumimaginarycomplex(complex,complex);

};

class complex{
    int a,b;

    friend class calculator;
    public:
    void getdata(int v1,int v2)
    {
        a=v1;
        b=v2;
    }

    void display()
    {
        cout<<a<<"+"<<b<<"i"<<endl;
        
    }
};

int calculator::sumrealcomplex(complex o1,complex o2)
{
    return o1.a+o2.a;
}

int calculator::sumimaginarycomplex(complex o1,complex o2)
{
    return o1.b+o2.b;
}

int main()
{
    complex o1,o2;

    o1.getdata(3,4);
    o2.getdata(1,2);

    calculator clc;
    int res=clc.sumrealcomplex(o1,o2);
    cout<<"sum of real:"<<res<<endl;

    int resi=clc.sumimaginarycomplex(o1,o2);
    cout<<"sum of imaginary:"<<resi<<endl;

    return 0;
}