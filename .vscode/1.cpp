#include <iostream>
using namespace std;

class peri
{
protected:
    int length;
    int breadth;

public:
    void setdata(int x, int y)
    {
        length = x;
        breadth = y;
    }

    void get_peri()
    {
        int p;
        p = 2 * (length + breadth);
        cout << "perimeter: " << p << endl;
    }
};

class area : public peri
{
public:
    void area_cal()
    {

        cout << "enter the length: "<< endl;
         cin>>length;
        cout << "enter the breadth: "<< endl;

       
        cin>>breadth;

        setdata(length, breadth);
        int a;
        a = length * breadth;
        cout << "area= " << a << endl;
    }
};

int main()
{
    area z;
    // z.setdata(2, 4);
    z.area_cal();
    return 0;
}