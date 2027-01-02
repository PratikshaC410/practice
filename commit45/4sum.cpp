#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<vector<int>> fourSum(vector<int> &nums, int target)
    {

        int n = nums.size();
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++)
        {

            for (int j = i + 1; j < n; j++)
            {

                int k = j + 1;
                int l = n - 1;

                while (k < l)
                {

                    long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];

                    if (sum == target)
                    {

                        ans.push_back({nums[i], nums[j], nums[k], nums[l]});

                        k++;
                        l--;
                    }

                    else if (sum < target)
                    {
                        k++;
                    }

                    else
                    {
                        l--;
                    }
                }
            }
        }

        return ans;
    }
};