#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int orangesRotting(vector<vector<int>> &grid)
    {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {

                if (grid[i][j] == 2)
                {
                    q.push({i, j});
                    visited[i][j] = 1;
                }
            }
        }
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        int cnt = 0;

        while (!q.empty())
        {

            int sz = q.size();
            bool flag = false;

            for (int i = 0; i < sz; i++)
            {

                int r = q.front().first;
                int c = q.front().second;

                q.pop();

                for (int d = 0; d < 4; d++)
                {

                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    if (nr >= 0 && nr < n &&
                        nc >= 0 && nc < m &&
                        !visited[nr][nc] &&
                        grid[nr][nc] == 1)
                    {

                        visited[nr][nc] = 1;
                        grid[nr][nc] = 2;

                        q.push({nr, nc});

                        flag = true;
                    }
                }
            }

            if (flag)
            {
                cnt++;
            }
        }

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {

                if (grid[i][j] == 1)
                {
                    return -1;
                }
            }
        }

        return cnt;
    }
};
