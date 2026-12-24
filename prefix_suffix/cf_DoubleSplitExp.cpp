#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve()
{
    ll n;
    cin >> n;

    vector<ll> a(n);
    ll sum = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }
    /// a0 | a1 | a2  a3 a4 .....
    ll p = 0;
    ll s = sum - a[0];
    map<ll, ll> freq;

    // a0 a1 a2 a3| a4 a5 a6 a7
    ll ans = 0;

    for (ll i = 1; i <= n - 2; i++)
    {
        p += a[i - 1];
        freq[p]++;
        s -= a[i];
        // p+1 * s+1 =sum+1;
        if (s + 1 == 0)
        {
            if (sum + 1 == 0)
            {
                ans += i;
            }
        }
        else if ((sum + 1) % (s + 1) == 0)
        {
            ans += freq[(sum + 1) / (s + 1) - 1];
        }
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