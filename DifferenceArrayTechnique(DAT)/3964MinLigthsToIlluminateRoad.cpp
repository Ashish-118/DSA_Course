class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> dat(n + 1, 0);

        for (int i = 0; i < n; i++) {

            int v = lights[i];
            if (v == 0) {
                continue;
            }
            int l = max(0, i - v);
            int r = min(n - 1, i + v);

            dat[l] += 1;
            dat[r + 1] -= 1;
        }

        int cumSum = 0;

        for (int i = 0; i < n; i++) {
            cumSum = cumSum + dat[i];
            dat[i] = (cumSum ? 1 : 0);
        }

        int subArr = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (dat[i] == 0) {
                subArr++;
            } else {

                ans += subArr / 3;
                ans += (subArr % 3 ? 1 : 0);
                subArr = 0;
            }
        }

        cout << subArr << endl;

        ans += (subArr / 3);
        ans += (subArr % 3 ? 1 : 0);

        return ans;
    }
};