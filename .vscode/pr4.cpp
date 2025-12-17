#include<iostream>
using namespace std;

int count=0;

class num{
    public:
    num()
    {
        count++;
        cout<<"constructor called"<<endl;
    }

    ~num()
    {
        cout<<"destructor called"<<endl;
        count--;
    }
};


int main()
{
   num n1;
   {
    num n2,n3;
   }

   return 0;
}