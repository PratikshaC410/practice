
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int getLargestOutlier(vector<int> &nums)
    {
        int total = 0;
        unordered_map<int, int> mp;

        for (int x : nums)
        {
            total += x;
            mp[x]++;
        }

        sort(nums.rbegin(), nums.rend());

        for (int x : nums)
        {
            int rem = total - x;

            if (rem % 2 != 0)
                continue;

            int s = rem / 2;

            if (mp[s] > 0)
            {
                if (s == x && mp[s] < 2)
                    continue;

                return x;
            }
        }

        return -1;
    }
};
