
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

        vector<int> p(n);

        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
        }

        int l = -1, r = -1;

        for (int i = 0; i < n; i++)
        {
            if (p[i] != i + 1)
            {
                l = i;
                break;
            }
        }

        for (int i = n - 1; i >= 0; i--)
        {
            if (p[i] != i + 1)
            {
                r = i;
                break;
            }
        }

        if (l != -1)
        {
            reverse(p.begin() + l, p.begin() + r + 1);
        }

        bool sorted = true;

        for (int i = 0; i < n; i++)
        {
            if (p[i] != i + 1)
            {
                sorted = false;
                break;
            }
        }

        if (sorted)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
