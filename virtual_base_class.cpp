#include<iostream>
using namespace std;

class student{
    protected:
    long long roll;

    public:
    void set_roll(long long r)
    {
        roll=r;
    }

    void get_roll()
    {
        cout<<"Roll number: "<<roll<<endl;
    }
};


class exam : public virtual student{
    protected:
    float maths,physics;

    public:
    void set_marks(float m1,float m2)
    {
        maths=m1;
        physics=m2;
    }

    void get_marks()
    {
        cout<<"Your result:"<<endl
        <<"Maths: "<<maths<<endl
        <<"Physics: "<<physics<<endl;
    }
};

class sports : public virtual student{
  protected:
    float score;

    public:

    void set_score(int s)
    {
        score=s;
    }

    void get_score()
    {
        cout<<"Your sports score: "<<score<<endl;
    }
};


class result : public exam,public sports{
    private:
    float total;

    public:
    void display()
    {
        total=maths+physics+score;
        get_roll();
        get_marks();
        get_score();

        cout<<"TOTAL SCORE: "<<total<<endl;
    }
};

int main()
{
    result z;
    z.set_roll(230101048);
    z.set_marks(93,97);
    z.set_score(10);
    z.display();

    return 0;
}