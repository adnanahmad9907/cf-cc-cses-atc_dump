/**
 *    author:  adnanahmad
 *    created: 2025.11.10 21:51:16
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif
bool checker(vector<vector<ll>> &arr, ll n, ll l, ll r)
{
    queue<pair<ll, ll>> q;
    vector<vector<bool>> vis(2, vector<bool>(n, false));

    if (arr[0][0] < l || arr[0][0] > r)
    {
        return false;
    }

    q.push({0, 0});
    vis[0][0] = true;

    while (!q.empty())
    {
        auto [row, col] = q.front();
        q.pop();

        if (row == 1 && col == n - 1)
        {
            return true;
        }

        if (col + 1 < n && !vis[row][col + 1] && arr[row][col + 1] >= l && arr[row][col + 1] <= r)
        {
            vis[row][col + 1] = true;
            q.push({row, col + 1});
        }
        if (row + 1 < 2 && !vis[row + 1][col] && arr[row + 1][col] >= l && arr[row + 1][col] <= r)
        {
            vis[row + 1][col] = true;
            q.push({row + 1, col});
        }
    }

    return false;
}
ll f(vector<vector<ll>> &arr, ll n, ll l)
{
    ll lo = l, hi = 2 * n, ans = -1;
    // cout << hi << nl;
    while (lo <= hi)
    {
        ll m = (lo + hi) / 2;

        if (checker(arr, n, l, m))
        {
            // cout << "a";
            ans = m;
            hi = m - 1;
        }
        else
        {
            lo = m + 1;
        }
    }
    // cout << ans << nl;

    return ans;
}
ll f2(vector<vector<ll>> &arr, ll n, ll r)
{
    ll lo = 1, hi = r, ans = -1;
    while (lo <= hi)
    {
        ll m = (lo + hi) / 2;

        if (checker(arr, n, m, r))
        {
            ans = m;
            lo = m + 1;
        }
        else
        {
            hi = m - 1;
        }
    }
    return ans;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<vector<ll>> arr(2, vector<ll>(n, 0));
        for (auto &i : arr)
        {
            for (auto &j : i)
            {
                cin >> j;
            }
        }
        // debug(arr);
        vector<ll> dp(2 * n + 1, 0);

        ll l = 1;
        for (ll r = 1; r <= 2 * n; r++)
        {

            dp[r] = dp[r - 1];
            ll r_upd = f(arr, n, l);
            ll var = r_upd;
            if (r_upd == -1)
            {
                r_upd = 2 * n;
            }
            // cout << r_upd << nl;

            while (r < r_upd)
            {
                dp[r] = dp[r - 1];
                r++;
            }

            if (var == -1)
            {
                dp[r] = dp[r - 1];
                break;
            }
            l = max(l, f2(arr, n, r));
            // cout << l << nl;
            // cout << l << nl;
            dp[r] = l;
            l++;
        }

        // debug(dp);
        // cout << f(arr, n, 1) << nl;
        ll ans = 0;
        for (auto i : dp)
        {
            ans = 1ll * ans + 1ll * i;
        }
        cout << ans << nl;
    }
}