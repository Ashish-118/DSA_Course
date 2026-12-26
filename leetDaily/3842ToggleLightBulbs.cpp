class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> f(101, 0);
        for (auto& b : bulbs) {
            f[b]++;
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (f[i] == 0)
                continue;

            if (f[i] & 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};