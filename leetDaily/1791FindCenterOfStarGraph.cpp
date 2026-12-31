class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;

        for(auto &e:edges){
            mp[e[0]]++;
            mp[e[1]]++;
        }

        int n=mp.size();

        for(auto &m:mp){
            if(m.second==n-1){
                return m.first;
            }
        }

        return -1;
    }
};