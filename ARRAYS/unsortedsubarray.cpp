#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int findUnsortedSubarray(vector<int> &nums)
    {

        int n = nums.size();

        int max_num = nums[0];
        int right = -1;

        for (int i = 0; i < n; i++)
        {

            if (nums[i] < max_num)
            {
                right = i;
            }
            else
            {
                max_num = nums[i];
            }
        }

        int min_num = nums[n - 1];
        int left = n;

        for (int i = n - 1; i >= 0; i--)
        {

            if (nums[i] > min_num)
            {
                left = i;
            }
            else
            {
                min_num = nums[i];
            }
        }

        if (right == -1)
        {
            return 0;
        }

        return right - left + 1;
    }
};