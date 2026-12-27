#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    const int INF = 1e18;
    vector<vector<int>> dp(n + 1, vector<int>(2));

    dp[1][0] = 0;
    dp[1][1] = INF;
    dp[2][0] = abs(a[2] - a[1]);
    dp[2][1] = abs(a[2] - a[1]);

    for (int i = 1; i <= n; i++) {
        if (i + 1 <= n) {
            dp[i + 1][0] = min(dp[i][0] + abs(a[i + 1] - a[i]), dp[i][1] + abs(a[i + 1] - a[i - 1]));
        }
        if (i + 2 <= n) {
            dp[i + 2][1] = min(dp[i][0] + abs(a[i] - a[i + 2]), dp[i][1] + abs(a[i + 2] - a[i - 1]));
            dp[i + 2][1] += abs(a[i + 2] - a[i + 1]);
        }
    }

    cout << min(dp[n][0], dp[n][1]) << endl;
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