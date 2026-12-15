#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        long long x;
        cin >> n >> x;
        vector<long long> a(n);
        for (auto &v : a)
            cin >> v;

        for (int i = 1; i <= n; i++)
        {
            long long best = 0;
            for (int pos = 0; pos <= i; pos++)
            {
                vector<long long> b;
                for (int j = 0; j < pos; j++)
                    b.push_back(a[j]);
                b.push_back(x);
                for (int j = pos; j < i; j++)
                    b.push_back(a[j]);

                long long cost = 0, mx = 0;
                for (long long v : b)
                {
                    mx = max(mx, v);
                    cost += mx;
                }
                best = max(best, cost);
            }
            cout << best << " ";
        }
        cout << "\n";
    }
    return 0;
}