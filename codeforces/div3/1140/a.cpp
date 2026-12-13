#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    int ans=100;

    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        if(x%3!=2){
            ans=min(ans,x);
        }
    }

    cout<<ans!=100?ans:-1<<endl;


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