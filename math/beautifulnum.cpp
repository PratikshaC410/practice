#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int l, r;
        cin >> l >> r;
        if (l > 0 || r < 0)
            cout << r - l << '\n';
        else
            cout << max(0, abs(l + r) - 1) << '\n';
    }
}