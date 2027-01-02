#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {

        int n, m;
        cin >> n >> m;

        vector<string> s(n);
        vector<pair<int, string>> v;

        for (int i = 0; i < n; i++)
        {
            cin >> s[i];

            int cnt = 0;

            for (int j = 0; j < m; j++)
            {
                if (s[i][j] == '#')
                    cnt++;
            }

            v.push_back({cnt, s[i]});
        }

        sort(v.begin(), v.end(), greater<pair<int, string>>());

        bool flag = true;

        for (int i = 0; i < n - 1; i++)
        {

            string lower = v[i].second;
            string upper = v[i + 1].second;

            for (int j = 0; j < m; j++)
            {

                if (upper[j] == '#' && lower[j] == '.')
                {
                    flag = false;
                    break;
                }
            }

            if (!flag)
                break;
        }

        if (flag)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}