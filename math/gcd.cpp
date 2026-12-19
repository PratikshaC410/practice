
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long a, b;
    cin >> a >> b;

    if (a == b)
    {
        cout << 1 << '\n';
        return;
    }

    long long d = abs(a - b);

    if (d == 1)
    {
        cout << -1 << '\n';
        return;
    }

    long long ans = LLONG_MAX;

    for (long long i = 2; i * i <= d; i++)
    {
        if (d % i == 0)
        {
            long long x = (i - a % i) % i;

            if (x == 0)
                x = i;

            ans = min(ans, x);

            while (d % i == 0)
            {
                d /= i;
            }
        }
    }

    if (d > 1)
    {
        long long x = (d - a % d) % d;

        if (x == 0)
            x = d;

        ans = min(ans, x);
    }

    cout << ans << '\n';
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
