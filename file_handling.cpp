#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    string s;
    s="i am nehal and great";

    ofstream out;

    out.open("ad.txt");
    out<<s;

    out.close();

    ifstream in;

    in.open("ad.txt",ios::app);

    if(!in.is_open())
    {
        cout<<"error opening this file"<<endl;
        return 1;
    }
    else
    {
        string x;
        in.seekg(5,ios::beg);

        while(getline(in,x))
        {
           cout<<x<<endl;
            
        }
    }

    return 0;

}