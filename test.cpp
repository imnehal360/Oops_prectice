#include <iostream>
using namespace std;

class bc
{
    int x, y, z;

public:
    void getdata()
    {
        cout << "Enter the value of x, y, and z:" << endl;
        cin >> x >> y >> z;
    }

    void display()
    {
        cout << x << endl;
        cout << y << endl;
        cout << z << endl;
    }

    // Overload subtraction operator to return a new object and take a const reference
    bc operator-(bc &p)
    {
        bc result;
        result.x = x - p.x;
        result.y = y - p.y;
        result.z = z - p.z;
        return result;
    }
};

int main()
{
    bc m, n, o, z;

    cout << "Input for first object:" << endl;
    m.getdata();

    cout << "Input for second object:" << endl;
    n.getdata();

    cout << "Input for third object:" << endl;
    o.getdata();

    cout << "First object values:" << endl;
    m.display();

    cout << "Second object values:" << endl;
    n.display();

    cout << "Third object values:" << endl;
    o.display();

    // Perform chaining subtraction and get the result
    z = m - n - o;  // here first m-n is calculated and then (m-n)-o;[from left to right]

    cout << "Result after subtraction:" << endl;
    z.display();

    return 0;
}
