#include <iostream>
#include <cstring>

using namespace std;

class nehal
{
private:
    int x, y;
    string name;

public:
    void getdata(int a, int b, string z)
    {
        x = a;
        y = b;
        name = z;
    }

    void display()
    {
        cout << x << " " << y << endl;
        cout << name;
    }
};

int main()
{
    int a, b;
    string z;
    cout << "enter the value of a and b:" << endl;
    cin >> a >> b;

    cout << "enter the string:";
    cin >> z;

    nehal zeenat;
    zeenat.getdata(a, b, z);
    zeenat.display();
    return 0;
}