class Solution
{
public:
    vector<vector<bool>> visited;
    vector<vector<int>> dir = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};

    void solve(int i, int j, int &r, int &c, vector<vector<int>> &land)
    {
        visited[i][j] = true;

        for (auto &d : dir)
        {
            int x = i + d[0];
            int y = j + d[1];

            if (x < 0 || y < 0 || x >= land.size() || y >= land[0].size() ||
                visited[x][y] || land[x][y] == 0)
            {
                continue;
            }

            r = max(r, x);
            c = max(c, y);

            solve(x, y, r, c, land);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>> &land)
    {
        int n = land.size();
        int m = land[0].size();

        visited.assign(n, vector<bool>(m, false));

        vector<vector<int>> ans;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (visited[i][j] || land[i][j] == 0)
                {
                    continue;
                }
                int r1 = i, c1 = j;
                int r2 = i, c2 = j;

                solve(r1, c1, r2, c2, land);
                ans.push_back({r1, c1, r2, c2});
            }
        }

        return ans;
    }
};