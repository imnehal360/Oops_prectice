#include<iostream>
using namespace std;

 int sum(int a,int b)
 {
    return a+b;
 }

 int main()
 {
    int (*ptr)(int a,int b),c;
    ptr=sum;
   c= ptr(5,6);

   cout<<c<<endl;
   return 0;

 }