class Solution
{
public:
    int findMinimumTime(vector<int> &strength, int K)
    {
        int n = strength.size();
        int total = 1 << n;

        vector<int> dp(total, INT_MAX);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++)
        {
            if (dp[mask] == INT_MAX)
                continue;

            int broken = 0;
            for (int j = 0; j < n; j++)
            {
                if (mask & (1 << j))
                {
                    broken++;
                }
            }

            int x = 1 + broken * K;

            for (int i = 0; i < n; i++)
            {
                if ((mask & (1 << i)) == 0)
                {
                    int time = (strength[i] + x - 1) / x;

                    int newMask = mask | (1 << i);

                    dp[newMask] = min(dp[newMask],
                                      dp[mask] + time);
                }
            }
        }

        return dp[total - 1];
    }
};