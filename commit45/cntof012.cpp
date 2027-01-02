#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    void sortZeroOneTwo(vector<int> &nums)
    {
        int cnt_zero = 0;
        int cnt_one = 0;
        int cnt_two = 0;

        int n = nums.size();

        for (int i = 0; i < n; i++)
        {
            if (nums[i] == 0)
            {
                cnt_zero++;
            }
            else if (nums[i] == 1)
            {
                cnt_one++;
            }
            else
            {
                cnt_two++;
            }
        }

        int j = 0;

        while (cnt_zero > 0)
        {
            nums[j] = 0;
            j++;
            cnt_zero--;
        }

        while (cnt_one > 0)
        {
            nums[j] = 1;
            j++;
            cnt_one--;
        }

        while (cnt_two > 0)
        {
            nums[j] = 2;
            j++;
            cnt_two--;
        }
    }
};