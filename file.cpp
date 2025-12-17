#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream out;
    out.open("rim.txt");

    out << "i am " << endl; // Write with a newline
    out << "and u r mine";

    out.close();

    ifstream in;
    in.open("rim.txt");

    string s;
    while (getline(in, s)) { // Read line by line
        cout << s << endl;
    }

    in.close();

    return 0;
}
