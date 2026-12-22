class Solution {
public:
    using pp = pair<int, char>;
    int minDeletion(string s, int k) {

        int n = s.length();
        unordered_map<char, int> mp;
        for (auto x : s) {
            mp[x]++;
        }

        vector<pp> v;

        for (auto m : mp) {
            v.push_back({m.second, m.first});
        }

        sort(begin(v), end(v));

        int ans = 0;

        int len = v.size();

        for (int i = 0; i < len - k; i++) {
            ans += v[i].first;
        }

        return ans;
    }
};