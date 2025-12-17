#include<iostream>
using namespace std;

class cmp{
    private:
    int a,b;

    public:

    cmp(int v1,int v2)
    {
        a=v1;
        b=v2;
    }
    void display()
    {
        cout<<"number is:"<<a<<"+"<<b<<"i"<<endl;
    }
};

int main()
{
    cmp p(2,3);
    p.display();

    cmp b = cmp(4,5);
    b.display();

    return 0;
}