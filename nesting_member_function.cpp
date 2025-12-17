#include <iostream>
#include <cstring>

using namespace std;

class binary
{
private:
    string b;
    void check_binary();

public:
    void getdata();
    void ones_compliment();
    void display();
};

void binary ::getdata()
{
    cout << "enter the string comprising of 0 and 1" << endl;
    cin >> b;
}

void binary ::check_binary()
{
    for (int i = 0; i < b.size(); i++)
    {
        if (b.at(i) != '1' && b.at(i) != '0')
        {
            cout << "Not binary" << endl;
            return;
        }
    }
}

void binary ::ones_compliment()
{
    check_binary(); // nesting of memeber function and it is directly called without using dot operator.
    for (int i = 0; i < b.size(); i++)
    {
        if (b.at(i) == '0')
        {
            b.at(i) = '1';
        }
        else
        {
            b.at(i) = '0';
        }
    }
}

void binary ::display()
{
    cout << b << endl;
}

int main()
{
    binary n;
    n.getdata();
    //here check_binary is not called as it is the private member but
    //can be accessed by other methods of the class.
    n.ones_compliment();
    n.display();

    return 0;
}