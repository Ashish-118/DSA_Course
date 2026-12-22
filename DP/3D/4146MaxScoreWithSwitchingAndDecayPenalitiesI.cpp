class Solution {
public:
    long long t[1000][1000][4];
    long long netProfit(int prev, int curr, int k, vector<vector<int>>& events,
                        vector<vector<int>>& transitionCost, vector<int>& decay,
                        int i) {

        long long profit = events[i][curr];
        long long cost = 0;

        if (prev != 3) {
            if (prev == curr) {
                cost = decay[curr] * k;
            } else {
                cost = transitionCost[prev][curr];
            }
        }

        return profit - cost;
    }

    long long solve(int i, int prev, int k, vector<vector<int>>& events,
                    vector<vector<int>>& transitionCost, vector<int>& decay) {
        if (i >= events.size()) {
            return 0;
        }

        if(t[i][k][prev]!=-1){
            return t[i][k][prev];
        }

        long long ans = LLONG_MIN;

        for (int state = 0; state < 3; state++) {
            if (state == prev) {
                long long NP =
                    netProfit(prev, state, k, events, transitionCost, decay, i);
                ans = max(ans, NP + solve(i + 1, state, k + 1, events,
                                          transitionCost, decay));
            } else {

                long long NP =
                    netProfit(prev, state, k, events, transitionCost, decay, i);
                ans = max(ans, NP + solve(i + 1, state, 1, events,
                                          transitionCost, decay));
            }
        }

        return t[i][k][prev]=ans;
    }
    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {

        memset(t,-1,sizeof(t));

        return solve(0, 3, 0, events, transitionCost, decay);
    }
};