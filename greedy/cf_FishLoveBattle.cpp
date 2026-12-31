#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    m += l1;

    if (n < (l1 + 1))
    {
        cout << "Cat" << endl;

        return;
    }

    if (m < (l2 + 1))
    {
        cout << "Fish" << endl;

        return;
    }

    if (l1 == l2)
    {
        int fishLeft = n - l1;
        int catLeft = m - l2;

        if (fishLeft > catLeft)
        {
            cout << "Fish" << endl;
        }
        else
        {
            cout << "Cat" << endl;
        }
    }
    else if (l1 < l2)
    {
        cout << "Fish" << endl;
    }
    else
    {
        cout << "Cat" << endl;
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