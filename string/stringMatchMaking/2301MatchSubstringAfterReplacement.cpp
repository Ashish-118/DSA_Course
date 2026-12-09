class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<string> poss;
        int n1=s.length();
        int n2=sub.length();

        for(int i=0; i<=n1-n2; i++){
            poss.push_back(s.substr(i,n2));
        }

        unordered_map<int,unordered_set<char>> mp;
        unordered_map<char,list<int>> pointer;

        for(int i=0; i<n2; i++){
            mp[i].insert(sub[i]);
            pointer[sub[i]].push_back(i);
        }

        for(auto& m:mappings){
           char OLD=m[0], NEW=m[1];
           for(auto& j:pointer[OLD]){
             mp[j].insert(NEW);
           }
        }

        for(auto& subStr:poss){
            bool check=true;
            for(int i=0; i<n2; i++){

                if(mp[i].find(subStr[i])==mp[i].end()){
                    check=false;
                    break;
                }

            }
            if(check) return true;
        }


        return false;
    }
};