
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

class derived : public base
{

    int data3;

public:
    void process()
    {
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
    d.setdata();
    d.process();
    d.display();

    return 0;
}

//----------------------------------------------------------------------------------------------------------------
// #include <iostream>
// using namespace std;

// class peri
// {
// protected:
//     int length;
//     int breadth;

// public:
//     void setdata(int x, int y)
//     {
//         length = x;
//         breadth = y;
//     }

//     void get_peri()
//     {
//         int p;
//         p = 2 * (length + breadth);
//         cout << "perimeter: " << p << endl;
//     }
// };

// class area : public peri
// {
// public:
//     void area_cal()
//     {

//         cout << "enter the length: "<< endl;
//          cin>>length;
//         cout << "enter the breadth: "<< endl;

       
//         cin>>breadth;

//         setdata(length, breadth);
//         int a;
//         a = length * breadth;
//         cout << "area= " << a << endl;
//     }
// };

// int main()
// {
//     area z;
//     // z.setdata(2, 4);
//     z.area_cal();
//     return 0;
// }