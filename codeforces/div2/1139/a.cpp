#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;

    int ans=n;

    int count=0;
    int top='-';
    for(int i=n-1; i>=0; i--){
        if(top!=s[i]){
            ans-=count;
            count=1;
            top=s[i];
        } else {
            count++;
        }
    }
    cout<<ans<<endl;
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