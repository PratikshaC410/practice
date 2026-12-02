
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

        vector<int> x(n);
        for (int i = 1; i < n; i++)
        {
            cin >> x[i];
        }

        vector<int> a(n);

        a[0] = 501;

        for (int i = 1; i < n; i++)
        {
            a[i] = a[i - 1] + x[i];
        }

        for (int i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
