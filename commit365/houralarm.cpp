#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {

        long long a, b, l, r, n;
        cin >> a >> b >> l >> r >> n;

        long long ans = a;

        if (ans >= l && ans <= r)
        {
            ans = r + 1;
        }

        for (int i = 1; i < n; i++)
        {

            ans += b;

            if (ans >= l && ans <= r)
            {
                ans = r + 1;
            }
        }

        cout << ans << endl;
    }

    return 0;
}