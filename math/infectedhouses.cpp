
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m, l, r;
        cin >> n >> m >> l >> r;

        int days = n - m;

        int x = min(days, r);
        r = r - x;
        days = days - x;

        l = l + days;

        cout << l << " " << r << "\n";
    }

    return 0;
}
