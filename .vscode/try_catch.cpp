#include<iostream>
#include<stdexcept>
using namespace std;

int main()
{
  int a=10;
  int b=0,c;
  try{
    if(b==0)
    throw("error occured");
    else
    c=a/b;
  }
  catch(char c)
  {
    cout<<"caught an exception:char type"<<endl;
  }

  catch(int i)
  {
    cout<<"caught an exception:int type"<<endl;
  }
  catch(...)
  {
    cout<<"caught an exception:any type"<<endl;
  }

  return 0;

}