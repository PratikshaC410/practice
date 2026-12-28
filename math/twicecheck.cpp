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

        vector<int> freq(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            freq[x]++;
        }

        int score = 0;
        for (int x = 1; x <= n; x++)
        {
            score += freq[x] / 2;
        }

        cout << score << '\n';
    }

    return 0;
}