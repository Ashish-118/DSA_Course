
class Solution
{
public:
    int minimumAverageDifference(vector<int> &nums)
    {
        int n = nums.size();
        vector<long long> prefix(n, 0);

        prefix[0] = nums[0];
        long long total = nums[0];

        for (int i = 1; i < n; i++)
        {
            prefix[i] = nums[i] + prefix[i - 1];
            total += nums[i];
        }

        int mini = INT_MAX;
        int idx = INT_MAX;

        for (int i = 0; i < n; i++)
        {
            int n1 = prefix[i] / (i + 1);
            int n2 = (i == n - 1 ? 0 : (total - prefix[i]) / (n - 1 - i));

            int absDiff = abs(n1 - n2);
            if (absDiff < mini)
            {
                mini = absDiff;
                idx = i;
            }
            else if (absDiff == mini)
            {
                idx = min(idx, i);
            }
        }

        return idx;
    }
};