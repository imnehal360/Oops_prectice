#include<iostream>
using namespace std;
int main(){
try
{
    int x,y,z;
    cout<<"Enter x : ";
    cin>>x;
    cout<<"Enter y : ";
    cin>>y;
    
        if(y==0){
        throw(y);
        }
        else{
         z=x/y;
         cout<<"Result is : "<<z;
        }

    }

catch(int a){
    cout<<"Divide by Zero is not Allowed ";
}
return 0;
}