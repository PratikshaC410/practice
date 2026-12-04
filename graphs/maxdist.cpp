#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int maxDistance(vector<vector<int>> &grid)
    {
        int n = grid.size();

        queue<pair<int, int>> q;
        vector<vector<bool>> visited(n, vector<bool>(n, false));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (grid[i][j] == 1)
                {
                    q.push({i, j});
                    visited[i][j] = true;
                }
            }
        }

        if (q.empty() || q.size() == n * n)
        {
            return -1;
        }

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        int dist = -1;

        while (!q.empty())
        {
            int size = q.size();
            dist++;

            for (int i = 0; i < size; i++)
            {
                auto curr = q.front();
                q.pop();

                int x = curr.first;
                int y = curr.second;

                for (int d = 0; d < 4; d++)
                {
                    int nx = x + dx[d];
                    int ny = y + dy[d];

                    if (nx >= 0 && nx < n &&
                        ny >= 0 && ny < n &&
                        !visited[nx][ny])
                    {

                        visited[nx][ny] = true;
                        q.push({nx, ny});
                    }
                }
            }
        }

        return dist;
    }
};
