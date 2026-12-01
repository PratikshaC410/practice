#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    string ans(n, '3');
    ans[n - 1] = '6';

    int diff = 0;

    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            diff += (ans[i] - '0');
        else
            diff -= (ans[i] - '0');
    }

    if (diff % 11 == 0)
    {
        cout << ans << '\n';
        return;
    }

    for (int i = n - 2; i >= 0; i--)
    {
        if (diff > 0 && i % 2 == 1)
        {
            ans[i] = '6';
            diff -= 3;
        }
        else if (diff < 0 && i % 2 == 0)
        {
            ans[i] = '6';
            diff += 3;
        }

        if (diff % 11 == 0)
        {
            cout << ans << '\n';
            return;
        }
    }

    cout << -1 << '\n';
}

int main()
{
    int t;
    cin >> t;

    while (t--)
        solve();
}
