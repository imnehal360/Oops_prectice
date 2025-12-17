#include <iostream>
#include <stdexcept>
using namespace std;

int main()
{
    double bal = 1000;

    try
    {
        double amt;
        cout << "enter the amount to deposit:" << endl;
        cin >> amt;

        if (amt < 0)
        {
            throw invalid_argument("invalid amount");      
        }

        bal = bal + amt;

        cout << "available bal:" << bal << endl;

        double x;
        cout << "enter the amount to withdrawl:" << endl;
        cin >> x;
        if(x<0)
        {
            throw invalid_argument("Error:no negative argumets");
        }
        if (x > bal)
        {
            throw runtime_error("insufficient fund");
        }

        bal = bal - x;
        cout << "Available balance: " << bal << endl;
    }
    catch (exception &e)
    {
        cout << e.what() << endl;
    }

    return 0;
}