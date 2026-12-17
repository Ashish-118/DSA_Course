class Solution
{
public:
    int longestSubarray(vector<int> &nums)
    {
        vector<vector<int>> v;

        int len = 0;
        int n = nums.size();
        int prev = INT_MIN;
        for (int i = 0; i < n; i++)
        {

            if (prev <= nums[i])
            {
                len++;
            }
            else
            {
                if (len > 1)
                {
                    v.push_back({len, nums[i - len], nums[i - (len - 1)],
                                 nums[i - 2], nums[i - 1]});
                }
                else
                {
                    v.push_back({len, prev, prev, prev, prev});
                }

                len = 1;
            }

            prev = nums[i];
        }

        if (len > 1)
        {
            v.push_back({len, nums[n - len], nums[n - (len - 1)], nums[n - 2],
                         nums[n - 1]});
        }
        else
        {
            v.push_back({len, prev, prev, prev, prev});
        }

        int ans = INT_MIN;

        if (v.size() == 1)
        {
            return n;
        }

        for (int i = 0; i < v.size() - 1; i++)
        {

            if (v[i + 1][2] >= v[i][4])
            {
                ans = max(ans, v[i][0] + v[i + 1][0]);
            }
            else if (v[i][3] <= v[i + 1][1])
            {
                ans = max(ans, v[i][0] + v[i + 1][0]);
            }

            ans = max(ans, v[i][0] + 1);

            if (i != 0 && v[i][0] == 1)
            {
                if (v[i - 1][4] <= v[i + 1][1])
                {
                    ans = max(ans, 1 + v[i - 1][0] + v[i + 1][0]);
                }
            }
        }

        ans = max(ans, v[v.size() - 1][0] + 1);

        return ans;
    }
};