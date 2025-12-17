#include<iostream>
using namespace std;

int fun(int p,int q)
{
    if(q==0)
    return 1;
    return p*fun(p,q-1);
}

int main()
{
    int ans;
    ans=fun(2,3);

    cout<<ans<<endl;

    return 0;
}