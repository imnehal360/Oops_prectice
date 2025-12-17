
#include <iostream>
using namespace std;

class base
{
private:
    int data1;
    int data2;

public:
    void setdata()
    {
        data1 = 10;
        data2 = 20;
    }
    int getdata1()
    {
        return data1;
    }
    int getdata2()
    {
        return data2;
    }
};

class derived : private base
{
    int data3;

public:
    void process()
    {
        setdata();  //to access the private member .i.e,data1 and data2
        data3 = getdata1() * getdata2();
    }

    void display()
    {
        cout << "data1=" << getdata1() << endl;
        cout << "data2=" << getdata2() << endl;
        cout << "Resultant data=" << data3 << endl;
    }
};

int main()
{
    derived d;

    d.process();
    d.display();

    return 0;
}
