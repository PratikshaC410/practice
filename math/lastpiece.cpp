#include <iostream>
#include <string>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        if (s.back() == 'L')
        {
            cout << -1 << '\n';
            continue;
        }
        long long m = 1;
        for (int i = (int)s.size() - 1; i >= 0; i--)
        {
            if (s[i] == 'S')
                m = 2 * m + 1;
            else
                m = m + 1;
        }
        cout << m << '\n';
    }
    return 0;
}