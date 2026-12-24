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

        int pos = s.size();
        for (int i = 1; i < (int)s.size(); i++)
        {
            if (s[i] == s[i - 1])
            {
                pos = i;
                break;
            }
        }

        char c = (s[pos - 1] == 'a') ? 'b' : 'a';
        s.insert(s.begin() + pos, c);
        cout << s << '\n';
    }
}