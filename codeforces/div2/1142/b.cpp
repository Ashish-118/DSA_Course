#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve()
{
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<int> prefix_O(n, 0);
    vector<bool> L_presence(n, 0);
    prefix_O[0] = (s[0] == 'o');
    L_presence[n - 1] = (s[n - 1] == 'l');
    for (int i = 1; i < n; i++)
    {
        prefix_O[i] = prefix_O[i - 1] + (s[i] == 'o');
    }

    for (int i = n - 2; i >= 0; i--)
    {
        L_presence[i] = L_presence[i + 1] || (s[i] == 'l');
    }

    int ans = 0;
    int idx_w = -1;
    int temp = k;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'w')
        {
            temp = k;
            idx_w = i;
            int left_O = prefix_O[i];
            int l_present = L_presence[i];
            int remainingLeftIdx = i - left_O;
            if (!l_present && (n - (i + 1)) && temp)
            {
                temp--;
                l_present = 1;
            }

            int final_left_O = left_O + min(temp, remainingLeftIdx);

            if (final_left_O && l_present)
            {
                ans = max(ans, final_left_O + 2);
            }
        }
        else if (s[i] == 'l')
        {
            if (i < 2)
            {
                continue;
            }
            temp = k;
            int w_present = (s[i - 1] == 'w' ? 1 : 0);

            if (!w_present && temp)
            {
                temp--;
                w_present = 1;
            }

            int left_O = prefix_O[i - 2];
            int remainingLeftIdx = i - 1 - left_O;
            int final_left_O = left_O + min(temp, remainingLeftIdx);

            if (final_left_O && w_present)
            {
                ans = max(ans, final_left_O + 2);
            }
        }
    }

    int notPoss = 0;

    if (s[n - 1] != 'l')
    {
        if (k == 0)
        {
            notPoss = 1;
        }
        else
        {
            k--;
        }
    }

    if (s[n - 2] != 'w')
    {
        if (k == 0)
        {
            notPoss = 1;
        }
        else
        {
            k--;
        }
    }

    if (!notPoss)
    {
        int left_O = prefix_O[n - 3];
        int remainingLeftIdx = n - 2 - left_O;
        int final_left_O = left_O + min(k, remainingLeftIdx);
        ans = max(ans, final_left_O + 2);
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