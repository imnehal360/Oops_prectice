#include <iostream>
using namespace std;

class sum
{
    int x, y, z;

public:
    void getdata()
    {
        cout << "enter:" << endl;
        cin >> x >> y >> z;
    }

    void display()
    {
        cout << x << endl;
        cout << y << endl;
        cout << z << endl;
    }

    sum operator+(sum obj)
    {
        sum res;

        res.x = x + obj.x;
        res.y = y + obj.y;
        res.z = z + obj.z;

        return res;
    }
};

int main()
{
    sum a, b, m;
    a.getdata();
    a.display();

    b.getdata();
    b.display();

    m = a + b;
    m.display();

    return 0;
}