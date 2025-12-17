#include<iostream>
using namespace std;

class a{
    public:
    int x,y;
    void getdata()
    {
        cout<<"enter the values:"<<endl;
        cin>>x>>y;
    }

    a result()
    {
        a p,q,r;
        p.getdata();
        q.getdata();

        r.x=p.x+q.x;
        r.y=p.y+q.y;

        return r;
    }
};

int main()
{
    a obj,x;
    obj=x.result();
    cout<<obj.x<<endl;
    cout<<obj.y<<endl;

    return 0;

}