#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int a, b;
    cin >> a >> b;

    int ans = INT_MAX;
    set<int> s1;
    set<int> s2;

    for (int i = 1; i * i <= a; i++)
    {
        if (a % i != 0)
            continue;
        int f1 = i;
        int f2 = a / i;
        s1.insert(f1);
        if (f1 != f2)
            s1.insert(f2);
    }

    for (int i = 1; i * i <= b; i++)
    {
        if (b % i != 0)
            continue;
        int f1 = i;
        int f2 = b / i;
        if (s1.find(f1) == s1.end())
        {
            s2.insert(f1);
        }
        else
        {
            s1.erase(f1);
        }
        if (f1 != f2)
        {
            if (s1.find(f2) == s1.end())
            {
                s2.insert(f2);
            }
            else
            {
                s1.erase(f2);
            }
        }
    }

    if (!s1.empty())
    {
        ans = min(ans, *s1.begin());
    }

    if (!s2.empty())
    {
        ans = min(ans, *s2.begin());
    }

    if (ans == INT_MAX)
    {
        ans = -1;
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