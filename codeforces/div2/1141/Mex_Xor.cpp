#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    int ans=2;
    int k=n-1;

    if(n==1){
        cout<<1<<endl;
        return;
    }


    if(k%4==2){ 
        ans=0;
    }else if(k%4==3){
        ans=1;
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