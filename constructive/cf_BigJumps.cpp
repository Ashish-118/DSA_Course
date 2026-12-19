#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    string s;
    cin>>s;
    int ans=0;

    char prev=s[0];
    int count=1;

    for(int i=1; i<n; i++){
        if(s[i]==prev){
            count++;
        }else if((prev=='L' && s[i]=='R') || (prev=='R' && s[i]=='L') || (prev=='U' && s[i]=='D') || (prev=='D' && s[i]=='U')){
            ans+=count;
            count++;
            prev=s[i];
        }else{
            count=1;
            prev=s[i];
        }
    }
    cout << ans << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}