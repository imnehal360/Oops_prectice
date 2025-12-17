#include <iostream>
using namespace std;

template <class air>

air fact(air* n)
{
    if (*n == 0 || *n == 1)
    {
        return 1;
    }

    air temp = *n - 1;
    return (*n) * fact(&temp); 
}

int main()
{
    int x;
    cin >> x;
    
    cout << fact(&x) << endl; // Pass address of x to fact
    return 0;
}
