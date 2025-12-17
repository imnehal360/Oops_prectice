#include <bits/stdc++.h>
using namespace std;

class Vector
{
private:
    vector<int> v;

public:
    // Vector(){}

    Vector(vector<int> vec)
    {
        v = vec;
    }


    friend Vector operator+(Vector vec, int val);
    friend Vector operator+(int val, Vector vec);
    friend Vector operator*(Vector vec, int val);
    friend Vector operator*(int val, Vector vec);

    friend int dot(Vector v1, Vector v2);

    void display()
    {
        cout << "Displaying the vector:" << endl;
        for (int i = 0; i < v.size(); i++)
        {
            cout << v[i] << " ";
        }
        cout << endl;
    }
};

Vector operator+(Vector vec, int val)
{
    vector<int> res;
    for (int i = 0; i < vec.v.size(); i++)
    {
        res.push_back(vec.v[i] + val);
    }
    return Vector(res); // Vector(res)---> it is constructor;
}

Vector operator+(int val, Vector vec)
{
    return vec + val;
}

Vector operator*(Vector vec, int val)
{
    vector<int> res;
    for (int i = 0; i < vec.v.size(); i++)
    {
        res.push_back(vec.v[i] * val);
    }
    return Vector(res);
}

Vector operator*(int val, Vector vec)
{
    return vec * val;
}

int dot(Vector v1, Vector v2)
{
    int res = 0;

    for (int i = 0; i < v1.v.size(); i++)
    {
        res += v1.v[i] * v2.v[i];
    }

    return res;
}

int main()
{

    int size, val;

    cout << "Enter the size:" << endl;
    cin >> size;

    cout << "Enter the value to operate on:" << endl;
    cin >> val;

    vector<int> a(size), b(size);

    cout << "enter the elements:" << "\n";

    for (int i = 0; i < size; i++)
    {
        cin >> b[i];
    }

    Vector A(a), B(b);

    // B.inputvector(size);

    A = B + val;
    A.display();

    A = val + B;
    A.display();

    A = B * val;
    A.display();

    A = val * B;
    A.display();

    int x = dot(A, B);

    cout << "the dot product is:" << x << endl;

    return 0;
}