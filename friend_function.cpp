#include <iostream>
using namespace std;

class complex
{
private:
    int a, b;

public:
    void getdata(int &v1, int &v2)
    {
        a = v1;
        b = v2;
    }

    friend complex sum_complex(complex &o1, complex &o2);

    void display()
    {
        cout << a << "+" << "i" << b << endl;
    }
};

complex sum_complex(complex &o1, complex &o2)
{
    complex o;
    o.a=o1.a+o2.a;
    o.b=o1.b+o2.b;

    return o;
}

int main()
{
    complex n, m, res;
    int a, b;

    cout << "enter the value of a and b for complex1:" << endl;
    cin >> a >> b;

    n.getdata(a, b);
    n.display();

    cout << "enter the value of a and b for complex2:" << endl;
    cin >> a >> b;

    m.getdata(a, b);
    m.display();

    res=sum_complex(n, m);
    cout << "sum of the given complex=";
    res.display();

    return 0;
}