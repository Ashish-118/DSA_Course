#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;

    stack<char> st;

    st.push(s[0]);
    for(int i=1;i<n;i++){
        if(st.top()=='B'){
            st.push(s[i]);
        }else{
            st.pop();
            st.push('B');
        }
    }

    if(st.top()=='R'){
        st.pop();
        st.pop();
        st.push('B');
    }

    cout<<st.size()<<endl;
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