#include<iostream>
using namespace std;

inline int sum(int a,int b)
{
    return a+b;
}

int main()
{
    int val=sum(2,3);
    cout<<val;

    return 0;

}