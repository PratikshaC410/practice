#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        int ans;
        if (n % 4 == 3)
            ans = 0;
        else if (n % 4 == 0)
            ans = 1;
        else if (n == 1)
            ans = 1;
        else
            ans = 2;
        cout << ans << "\n";
    }
    return 0;
}
