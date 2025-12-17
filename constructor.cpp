#include <iostream>
using namespace std;

class nehal
{
private:
    int x, y;

public:
    nehal(int a, int b)
    {
        x = a;
        y = b;
    }

    void display()
    {
        cout << x << endl;
        cout << y << endl;
    }
};

int main()
{
    int p,q;
    cout<<"enter p and q:"<<endl;
    cin>>p>>q;

    nehal z=nehal (p, q);  //explicit call;
    z.display();

    return 0;
}

//practice constructor overloading and default argument constructor.