#include <bits/stdc++.h>
using namespace std;

long long findGCD(long long a, long long b)
{
    while (b != 0)
    {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void solve()
{
    long long n;
    cin >> n;

    int ans = 1;

    for (long long l = 1; l <= 100; l++)
    {
        long long L = 1;

        for (long long r = l; r <= l + 20; r++)
        {

            long long g = findGCD(L, r);

            if (L / g > n / r)
                break;

            L = (L / g) * r;

            if (n % L == 0)
            {
                ans = max(ans, (int)(r - l + 1));
            }
            else
            {
                break;
            }
        }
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