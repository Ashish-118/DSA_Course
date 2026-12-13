#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n, y;
    cin >> n >> y;

    string ans = "-";
    int tmp = -1;

    bool check = false;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        if (check)
            continue;

        if (i == 0)
        {
            tmp = x;
        }
        else
        {
            if (tmp <= x)
            {
                tmp = x;
                ans += "-";
                continue;
            }
            int mini = LLONG_MAX;
            int sign = 0;

            if (x + y >= tmp)
            {
                if (mini >= (x + y))
                {
                    mini = x + y;
                    sign = 1;
                }
            }
            if (x * y >= tmp)
            {
                if (mini >= (x * y))
                {
                    mini = x * y;
                    sign = 2;
                }
            }

            if (mini != LLONG_MAX)
            {
                tmp = mini;
                ans += (sign == 1 ? "+" : "*");
            }
            else
            {
                check = true;
            }
        }
    }

    if (check)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << ans << endl;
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