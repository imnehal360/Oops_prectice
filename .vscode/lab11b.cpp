#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main()
{
    ofstream out;

    out.open("zene.txt", ios::app);
    if (out.is_open())
    {
        out << "I AM HONEST TO MY WORK"<<endl;
        out << "AND I AM PERSISTENT"<<endl;
        out.close();
    }
    else
    {
        cout << "Unable to open file" << endl;
        return 1;
    }

    string s;
    ifstream in;

    in.open("zene.txt");

    if (in.is_open())
    {
        cout << "\nUpdated version of the  file:\n";
        while (getline(in, s))
        {
            cout << s << endl;
        }
        in.close();
    }
    else
    {
        cout << "Unable to open file." << endl;
        return 1;
    }

    return 0;
}