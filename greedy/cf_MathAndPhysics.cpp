#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n;
    cin >> n;

    int sum = 0;
    bool flag = false;
    bool check = true;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        sum += x;
        if (x != 1)
        {
            flag = true;
        }

        if (i != 0 && i != n - 1 && check && x != 1)
        {
            check = false;
        }
    }

    if (flag)
    {

        cout << (check ? sum - (n - 1) : sum - 1) << endl;
    }
    else
    {
        cout << -1 << endl;
    }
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