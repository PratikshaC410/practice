#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s, a, b;
        cin >> n >> s >> a >> b;

        long long diff = 0;
        int sign = 1;
        for (int i = 0; i < n; i++)
        {
            diff += sign * ((a[i] - '0') - (b[i] - '0'));
            if (i < n - 1 && s[i] == 'S')
                sign = -sign;
        }
        cout << (diff == 0 ? "YES" : "NO") << "\n";
    }
    return 0;
}