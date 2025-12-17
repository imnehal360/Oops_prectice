#include <iostream>
using namespace std;

class student
{
protected:
    int roll;

public:
    void set_roll(int r)
    {
        roll = r;
    }
    void get_roll()
    {
        cout << "roll number: " << roll << endl;
    }
};

class marks : public student
{
protected:
    float maths;
    float physics;

public:
    void set_marks(float m1, float m2)
    {
        maths = m1;
        physics = m2;
    }

    void get_marks()
    {
        cout << "maths marks= " << maths << endl;
        cout << "physics marks= " << physics << endl;
    }
};

class results : public marks
{
protected:
    float percentage;

public:
    void display_results()
    {
        get_roll();
        get_marks();

        cout << "RESULT: " << (maths + physics) / 2 << "%" << endl;
    }
};

int main()
{
    results nehal;
    nehal.set_roll(1048);
    nehal.set_marks(97, 93);
    nehal.display_results();

    return 0;
}
