#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<string> invalidTransactions(vector<string> &transactions)
    {
        int n = transactions.size();

        vector<string> name(n), city(n);
        vector<int> time(n), amount(n);
        vector<bool> invalid(n, false);

        for (int i = 0; i < n; i++)
        {
            string s = transactions[i];
            int comma = 0;
            string temp = "";

            for (int j = 0; j < s.size(); j++)
            {
                if (s[j] == ',')
                {
                    if (comma == 0)
                    {
                        name[i] = temp;
                    }
                    else if (comma == 1)
                    {
                        int val = 0;
                        for (int k = 0; k < temp.size(); k++)
                        {
                            val = val * 10 + (temp[k] - '0');
                        }
                        time[i] = val;
                    }
                    else if (comma == 2)
                    {
                        int val = 0;
                        for (int k = 0; k < temp.size(); k++)
                        {
                            val = val * 10 + (temp[k] - '0');
                        }
                        amount[i] = val;
                    }

                    temp = "";
                    comma++;
                }
                else
                {
                    temp += s[j];
                }
            }

            city[i] = temp;
        }

        for (int i = 0; i < n; i++)
        {
            if (amount[i] > 1000)
            {
                invalid[i] = true;
            }

            for (int j = 0; j < n; j++)
            {
                if (i != j &&
                    name[i] == name[j] &&
                    city[i] != city[j])
                {

                    int diff = time[i] - time[j];

                    if (diff < 0)
                    {
                        diff = -diff;
                    }

                    if (diff <= 60)
                    {
                        invalid[i] = true;
                        invalid[j] = true;
                    }
                }
            }
        }

        vector<string> ans;

        for (int i = 0; i < n; i++)
        {
            if (invalid[i])
            {
                ans.push_back(transactions[i]);
            }
        }

        return ans;
    }
};
