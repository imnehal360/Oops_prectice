#include <bits/stdc++.h>
using namespace std;

class operation
{
    int x, y;

public:

operation(){}
    operation(int a, int b)
    {
        x = a;
        y = b;
    }

    void display()
    {
        cout<<"x:"<<x<<" "<<"y:"<<y<<endl;
    }

    operation operator<<(operation &obj)
    {
        operation res;

        res.x = x<<obj.x;
        res.y = y<<obj.y;

        return res;
    }
};

int main()
{
    operation a(2,3),b(4,5);

    operation result=a<<b;

    result.display();

    return 0;
}