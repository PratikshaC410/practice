
#include <bits/stdc++.h>
using namespace std;
bool compare(int a, int b)
{
    string p = to_string(a);
    string q = to_string(b);
    if ((p + q) > (q + p))
    {
        return true;
    }
    return false;
}
class Solution
{
public:
    string largestNumber(vector<int> &nums)
    {
        sort(nums.begin(), nums.end(), compare);
        string ans = "";
        if (nums[0] == 0)
        {
            return "0";
        }
        for (int i : nums)
        {
            ans += to_string(i);
        }
        return ans;
    }
};