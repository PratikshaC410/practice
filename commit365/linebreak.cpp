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

        int sum = 0;
        int count = 0;
        bool flag = true;

        for (int i = 0; i < n; i++)
        {

            string s;
            cin >> s;

            if (flag && sum + s.size() <= m)
            {
                sum += s.size();
                count++;
            }
            else
            {
                flag = false;
            }
        }

        cout << count << endl;
    }

    return 0;
}