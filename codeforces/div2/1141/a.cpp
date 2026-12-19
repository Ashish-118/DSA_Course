#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n, x;
    cin >> n >> x;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v[i] = a;
    }

    vector<int> ans(n, 0);

    for (int i = 0; i < n; i++)
    {
        int sum1 = x;
        int maxi1 = x;

        for (int j = 0; j <= i; j++)
        {
            maxi1 = max(maxi1, v[j]);
            sum1 += maxi1;
        }

        int sum2 = 0;
        int maxi2 = 0;

        for (int j = 0; j <= i; j++)
        {
            maxi2 = max(maxi2, v[j]);
            sum2 += maxi2;
        }
        sum2 += maxi2;

        ans[i] = max(sum1, sum2);
    }

    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }

    cout << endl;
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