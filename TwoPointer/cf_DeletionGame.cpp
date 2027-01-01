

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a.begin(), a.end());

    int ans=0;

    for(int i=n-1; i>=0; i--){
        bool check=false;

        int s=0;
        int e=i-1;
        if(s>e) continue;

        while(s<=e){

            if((a[s]+a[e])==a[i]){
                check=true;
                break;
            }
            else if((a[s]+a[e])<a[i]){
                s++;
            }
            else{
                e--;
            }
        }
        if(check) ans++;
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