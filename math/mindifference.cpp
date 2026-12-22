
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long n, s;
        cin >> n >> s;

        long long extra = s - n * (n + 1) / 2;

        if (extra < 0)
        {
            cout << -1 << endl;
            continue;
        }

        vector<long long> a(n);

        for (int i = 0; i < n; i++)
        {
            a[i] = i + 1 + extra / n + (i >= n - extra % n);
        }

        for (long long x : a)
        {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}
