#include <iostream>
using namespace std;

class a
{
public:
    virtual void show() = 0;
    void disp()
    {
        cout << "i am base class" << endl;
    }
};

class b : public a
{
public:
    void show()
    {
        cout << "i am derived class" << endl;
    }
};

int main()
{
    b obj;
    obj.disp();
    obj.show();

    return 0;
}