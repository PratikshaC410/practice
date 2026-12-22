#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int best = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            int depth = (i == 0 || i == n - 1) ? 1 : 2;
            best = max(best, x - depth);
        }
        cout << best << '\n';
    }
    return 0;
}