#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        int x, h;
        cin >> x >> h;
        v[i] = x + h;
    }

    if (v[n - 1] - v[0] <= 1)
    {
        cout << max(0LL, v[n - 1] - v[0]) << endl;
        return;
    }

    map<int, int> cnt;
    for (int i = 1; i < n - 1; i++)
    {
        if (v[i] <= v[0] || v[i] >= v[n - 1])
            continue;

        if (v[i] == v[0] + 1)
        {
            cnt[v[i]]++;
        }
        else if (cnt[v[i] - 1] > 0)
        {
            cnt[v[i]]++;
            cnt[v[i] - 1]--;
        }
    }

    if (cnt[v[n - 1] - 1] > k)
    {
        cout << max(0LL, v[n - 1] - v[0]) << endl;
        return;
    }

    cout << -1 << endl;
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