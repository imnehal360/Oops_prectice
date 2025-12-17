#include <iostream>
using namespace std;

int main()
{
    int choice;
    char ch;

    do
    {
        cout<<"enter your choice:"<<endl;
        cout<<endl;
        cout<<endl;
        cout << "Enter 1 to buy a GUN" << endl;
        cout << "Enter 2 to buy a CAR" << endl;
        cout << "Enter 3 to buy a JET" << endl;
        cout << "Enter 4 to buy a SHIP" << endl;
        cout << "Enter 5 to buy a LAMBORGHINI" << endl;

        cin>>choice;

        switch (choice)
        {
        case 1:
            cout << "pay $5000" << endl;
            break;

        case 2:
            cout << "pay $7000" << endl;
            break;

        case 3:
            cout << "pay $999000" << endl;
            break;

        case 4:
            cout << "pay $550505000" << endl;
            break;

        case 5:
            cout << "pay $500000" << endl;
            break;
        default:
            exit(0);
        }

        cout<<"enter c to continue:"<<endl;
        cin>>ch;

    } while (ch == 'C' || ch == 'c');

    return 0;
}