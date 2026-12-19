class Solution
{
public:
    vector<vector<long long>> dp;

    vector<int> prefix_nums;
    vector<int> prefix_cost;

    long long C(int x, int y, int i, int k)
    {
        return 1LL * (prefix_nums[y] + i * k) *
               (prefix_cost[y] - (x != 0 ? prefix_cost[x - 1] : 0));
    }

    void fn(int l, int r, int optl, int optr, int k, int i)
    {
        if (l > r)
        {
            return;
        }

        int mid = (l + r) >> 1;

        pair<long long, int> optimal = {LLONG_MAX, INT_MAX};

        for (int p = optl; p <= min(optr, mid); p++)
        {
            long long val;
            int optimalk;

            if (p == 0)
            {
                val = C(p, mid, i, k);
            }
            else
            {
                val = dp[i - 1][p - 1] + C(p, mid, i, k);
            }

            optimal = min(optimal, {val, p});
        }

        int opt = optimal.second;
        dp[i][mid] = optimal.first;

        fn(l, mid - 1, optl, opt, k, i);
        fn(mid + 1, r, opt, optr, k, i);
    }

    long long minimumCost(vector<int> &nums, vector<int> &cost, int k)
    {
        int n = nums.size();

        dp.assign(n + 1, vector<long long>(n + 1, 0));
        prefix_nums.assign(n, 0);
        prefix_cost.assign(n, 0);
        prefix_nums[0] = nums[0];
        prefix_cost[0] = cost[0];

        //
        for (int j = 1; j < n; j++)
        {
            prefix_nums[j] = prefix_nums[j - 1] + nums[j];
            prefix_cost[j] = prefix_cost[j - 1] + cost[j];
        }

        long long ans = LLONG_MAX;

        for (int j = 0; j < n; j++)
        {
            dp[1][j] = C(0, j, 1, k);
        }
        ans = min(ans, dp[1][n - 1]);

        for (int i = 1; i < n; i++)
        {
            fn(0, n - 1, 0, n - 1, k, i + 1);
            ans = min(ans, dp[i + 1][n - 1]);
        }

        return ans;
    }
};

// using O(n) space

class Solution
{
public:
    vector<long long> dp_before;
    vector<long long> dp_curr;

    vector<int> prefix_nums;
    vector<int> prefix_cost;

    long long C(int x, int y, int i, int k)
    {
        return 1LL * (prefix_nums[y] + i * k) *
               (prefix_cost[y] - (x != 0 ? prefix_cost[x - 1] : 0));
    }

    void fn(int l, int r, int optl, int optr, int k, int i)
    {
        if (l > r)
        {
            return;
        }

        int mid = (l + r) >> 1;

        pair<long long, int> optimal = {LLONG_MAX, INT_MAX};

        for (int p = optl; p <= min(optr, mid); p++)
        {
            long long val;
            int optimalk;

            if (p == 0)
            {
                val = C(p, mid, i, k);
            }
            else
            {
                val = dp_before[p - 1] + C(p, mid, i, k);
            }

            optimal = min(optimal, {val, p});
        }

        int opt = optimal.second;
        dp_curr[mid] = optimal.first;

        fn(l, mid - 1, optl, opt, k, i);
        fn(mid + 1, r, opt, optr, k, i);
    }

    long long minimumCost(vector<int> &nums, vector<int> &cost, int k)
    {
        int n = nums.size();

        dp_before.assign(n + 1, 0);
        dp_curr.assign(n + 1, 0);
        prefix_nums.assign(n, 0);
        prefix_cost.assign(n, 0);
        prefix_nums[0] = nums[0];
        prefix_cost[0] = cost[0];

        //
        for (int j = 1; j < n; j++)
        {
            prefix_nums[j] = prefix_nums[j - 1] + nums[j];
            prefix_cost[j] = prefix_cost[j - 1] + cost[j];
        }

        long long ans = LLONG_MAX;

        for (int j = 0; j < n; j++)
        {
            dp_before[j] = C(0, j, 1, k);
        }
        ans = min(ans, dp_before[n - 1]);

        for (int i = 1; i < n; i++)
        {
            fn(0, n - 1, 0, n - 1, k, i + 1);
            ans = min(ans, dp_curr[n - 1]);
            dp_before = dp_curr;
        }

        return ans;
    }
};

//----------------


// most optimal

// Approach-2 (Recursion Memoization Optimal - ACCEPTED
// T.C : O(n^2)
// S.C : O(n)
class Solution
{
public:
    typedef long long ll;
    int n;
    ll memo[1001];

    ll solve(int l, int k, vector<ll> &prefixNums, vector<ll> &prefixCost)
    {

        if (l == n)
        {
            return 0;
        }

        if (memo[l] != -1)
        {
            return memo[l];
        }

        ll best = LLONG_MAX;

        ll costBeforeStart = (l > 0) ? prefixCost[l - 1] : 0;
        ll remainingCostSum = prefixCost[n - 1] - costBeforeStart; //[l...n-1] ka cost sum milgaya

        for (int r = l; r < n; r++)
        {
            ll subarrayCostSum = prefixCost[r] - costBeforeStart; // l...r ka cost sum

            // current subarray l...r = X+Y
            ll currSubArrayCost = (prefixNums[r] * subarrayCostSum) + (k * remainingCostSum);

            best = min(best, currSubArrayCost + solve(r + 1, k, prefixNums, prefixCost));
        }

        return memo[l] = best;
    }

    ll minimumCost(vector<int> &nums, vector<int> &cost, int k)
    {
        n = nums.size();

        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for (int i = 1; i < n; i++)
        {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        memset(memo, -1, sizeof(memo));

        return solve(0, k, prefixNums, prefixCost);
    }
};
