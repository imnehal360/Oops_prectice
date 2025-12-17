#include <iostream>
using namespace std;

class x
{
    int a, b;

public:
    x()
    {
        a = 0;
        b = 0;
    }
    
    x(int y)
    {
        a = y / 2;
        b = y;
    }

    void display()
    {
        cout << "the value of a:" << a << endl;
        cout << "the value of b:" << b << endl;
    }
};

int main()
{
    x nehal;
    int t = 100;
    nehal = t;
    nehal.display();

    return 0;
}