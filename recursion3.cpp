#include<iostream>
using namespace std;

void print(int *arr,int ind,int n)
{
    if(ind==n)
    return;

    cout<<arr[ind]<<endl;

    print(arr,ind+1,n);
}

int main()
{
    int n=5;
    int arr[]={1,2,3,4,5};
    print(arr,0,n);

    return 0;
}