#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int count = 0;

    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (v[i] < 0)
        {
            v[i] = 0;
            count++;
        }
    }

    if (count == n)
    {
        cout << '0' << endl;
    }
    else
    {
        cout << count << endl;
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}