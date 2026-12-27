#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    string s;
    cin>>s;

    if(s.back()=='L'){
        cout<<-1<<endl;
        return;
    }
    int sq_at_a_state=3;

    for(int i=s.length()-2; i>=0; i--){
        if(s[i]=='L'){
            sq_at_a_state++;
        }else{
            sq_at_a_state=2*sq_at_a_state+1;
        }
    }
    cout<<sq_at_a_state<<endl;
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