#include <iostream>
#include <string>
#include <fstream>
using namespace std;


int main()
{

    ofstream out("zene.txt");

    if (out.is_open())
    {
        out << "Hello, myself NEHAL and i am great."<<endl;
        out << "I am very hard worker and i love doing coding a lot."<<endl;
        out.close();
    }
    else
    {
        cout << "file does not exist." << endl;
        return 1;
    }

    
    string s;

    ifstream in("zene.txt");

    if (in.is_open())
    {
        cout << "Contents inside the file" <<endl;
        while (getline(in, s))
        {
            cout << s << endl;
        }
        in.close();
    }
    else
    {
        cout << "Unable to open" << endl;
        return 1;
    }

    return 0;
}
