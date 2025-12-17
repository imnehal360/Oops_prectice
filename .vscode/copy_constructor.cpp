#include <iostream>
using namespace std;

class number
{
    int a;

public:
    number()
    {
        a = 0;
    }

    ~number()
    {
        cout << "destructor called" << endl;
    }

    number(int num)
    {
        a = num;
    }

    number(number &p)
    {
        cout << "copy constructer called" << endl;
        a = p.a;
    }

    void display()
    {
        cout << a << endl;
    }
};

int main()
{
    number z,n1,n2;

     n1.display();
     n2.display();
    {
        number n3(23);
        //number z1 = n3;
         number z1(n3);
        z1.display();
    }

    z.display();
    return 0;
}
