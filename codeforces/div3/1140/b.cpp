#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n;
    cin >> n;
    vector<pair<int, int>> v;

    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        v.push_back({x, i});
    }

    sort(begin(v), end(v), greater<pair<int, int>>());

    int tmp = 1;
    int ans = 0;

    for (auto x : v)
    {
        int l = x.second;
        ans += abs(tmp - l);
        tmp = l;
    }

    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}