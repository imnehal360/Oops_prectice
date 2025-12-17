#include <iostream>
using namespace std;

template <class air>
air fact(air n)
{

    if (n == 0 || n == 1)
    {
        return 1;
    }

    return n * fact(n - 1);
}

int main()
{
    int x, f;
    cin >> x;
    f = fact(x);
    cout << f << endl;
    return 0;
}
