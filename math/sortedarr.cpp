#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int last = n + 1;
        bool ok = true;
        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            if (x != i)
            {
                if (x > last)
                    ok = false;
                last = x;
            }
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
}
