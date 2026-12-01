class Solution
{
public:
    int dominantIndices(vector<int> &nums)
    {
        int cnt = 0;
        int sum = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            sum += nums[i];
        }

        int rightSum = sum;

        for (int i = 0; i < nums.size() - 1; i++)
        {
            rightSum -= nums[i];

            double avg = (double)rightSum / (nums.size() - i - 1);

            if (nums[i] > avg)
            {
                cnt++;
            }
        }

        return cnt;
    }
};