#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b)
{
    return b == 0 ? a : gcd(b, a % b);
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << -1 << "\n";
            continue;
        }

        long long ans = max(a, b);
        for (long long i = 1; i * i <= max(a, b); i++)
        {
            for (long long x : {i, a / i, b / i})
                if (gcd(a, x) != gcd(b, x))
                    ans = min(ans, x);
        }
        cout << ans << "\n";
    }
}
