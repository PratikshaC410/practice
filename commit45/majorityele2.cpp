#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> majorityElementTwo(vector<int> &nums)
    {
        int cnt1 = 0;
        int cnt2 = 0;
        int ele1 = nums[0];
        int ele2 = nums[0];
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == ele1)
            {
                cnt1++;
            }
            else if (nums[i] == ele2)
            {
                cnt2++;
            }
            else if (cnt1 == 0)
            {
                ele1 = nums[i];
                cnt1 = 1;
            }
            else if (cnt2 == 0)
            {
                ele2 = nums[i];
                cnt2 = 1;
            }
            else
            {
                cnt1--;
                cnt2--;
            }
        }
        int verified1 = 0;
        int verified2 = 0;
        for (int value : nums)
        {
            if (value == ele1)
            {
                verified1++;
            }
            else if (value == ele2)
            {
                verified2++;
            }
        }
        int threshold = nums.size() / 3;
        vector<int> answer;

        if (verified1 > threshold)
        {
            answer.push_back(ele1);
        }

        if (ele2 != ele1 && verified2 > threshold)
        {
            answer.push_back(ele2);
        }

        return answer;
    }
};