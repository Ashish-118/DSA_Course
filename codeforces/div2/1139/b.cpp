#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int x, k;
    cin >> x >> k;
    // 1 2 1 2 1
    int mn = 3 * (k / 2) + 1 * (k % 2);
    int mx = 5 * (k / 2) + 3 * (k % 2);
    // 3 2 3 2 3

    if (x > mx || x < mn)
        cout << "NO" << endl;
    else
        cout << "YES" << endl;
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