#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    string binary(int n)
    {
        string ans = "";

        while (n > 0)
        {
            ans = to_string(n % 2) + ans;
            n = n / 2;
        }

        if (ans == "")
            return "0";

        return ans;
    }

    int smallestNumber(int n)
    {
        for (int i = n; i <= 1023; i++)
        {
            string s = binary(i);

            bool flag = true;

            for (char c : s)
            {
                if (c == '0')
                {
                    flag = false;
                    break;
                }
            }

            if (flag)
            {
                return i;
            }
        }

        return -1;
    }
};
