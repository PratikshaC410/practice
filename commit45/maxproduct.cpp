#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int maxProduct(vector<int> &nums)
    {
        int maxp = nums[0];
        int minp = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++)
        {

            int a = maxp * nums[i];
            int b = minp * nums[i];

            maxp = max(nums[i], max(a, b));
            minp = min(nums[i], min(a, b));

            ans = max(ans, maxp);
        }

        return ans;
    }
};