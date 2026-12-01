
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int maxW = 0, maxH = 0;

        for (int i = 0; i < n; i++)
        {
            int w, h;
            cin >> w >> h;

            maxW = max(maxW, w);
            maxH = max(maxH, h);
        }

        int ans = 2 * (maxW + maxH);

        cout << ans << '\n';
    }

    return 0;
}
