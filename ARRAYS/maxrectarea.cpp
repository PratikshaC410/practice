
class Solution
{
public:
    int maxRectangleArea(vector<vector<int>> &points)
    {
        int n = points.size();

        set<pair<int, int>> st;

        for (auto &p : points)
        {
            st.insert({p[0], p[1]});
        }

        long long maxArea = -1;

        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {

                int x1 = points[i][0];
                int y1 = points[i][1];

                int x2 = points[j][0];
                int y2 = points[j][1];

                if (x1 == x2 || y1 == y2)
                {
                    continue;
                }

                pair<int, int> p1 = {x1, y2};
                pair<int, int> p2 = {x2, y1};

                if (st.find(p1) == st.end() ||
                    st.find(p2) == st.end())
                {
                    continue;
                }

                bool valid = true;

                for (int k = 0; k < n; k++)
                {

                    int x = points[k][0];
                    int y = points[k][1];

                    if ((x == x1 && y == y1) ||
                        (x == x2 && y == y2) ||
                        (x == x1 && y == y2) ||
                        (x == x2 && y == y1))
                    {
                        continue;
                    }

                    if (x >= min(x1, x2) &&
                        x <= max(x1, x2) &&
                        y >= min(y1, y2) &&
                        y <= max(y1, y2))
                    {

                        valid = false;
                        break;
                    }
                }

                if (valid)
                {
                    long long area =
                        1LL * abs(x2 - x1) * abs(y2 - y1);

                    maxArea = max(maxArea, area);
                }
            }
        }

        return (int)maxArea;
    }
};
