#include<iostream>
#include<cmath>
using namespace std;

//its time complexity------> O(logq).
int fun(int p,int q)
{
    if(q==0)
    return 1;

    if(q%2==0)
    return fun(p,q/2)*fun(p,q/2);
    else
    return p*fun(p,(q-1)/2)*fun(p,(q-1)/2);
}

int main()
{
    int ans;
    ans=fun(2,5);
    cout<<ans<<endl;

    return 0;
}