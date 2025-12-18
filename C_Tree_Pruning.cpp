/**
 *    author:  adnanahmad
 *    created: 2025.09.04 22:09:55
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
void dfs(ll i, vector<vector<ll>> &adj, ll par, vector<ll> &dp, ll depth)
{
    dp[i] = depth;
    for (auto j : adj[i])
    {
        if (j == par)
        {
            continue;
        }
        dfs(j, adj, i, dp, depth + 1);
    }
}
void dfs2(ll i, vector<vector<ll>> &adj, ll par, vector<ll> &dp, ll depth)
{
    dp[i] = depth;
    for (auto j : adj[i])
    {
        if (j == par)
        {
            continue;
        }
        dfs2(j, adj, i, dp, depth + 1);
        dp[i] = max(dp[j], dp[i]);
    }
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
        vector<vector<ll>> adj(n);
        for (ll i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        // now we need to find acutal depth of each node..
        vector<ll> actual_depth(n, 0);

        vector<ll> max_depth(n, 0);

        dfs(0, adj, -1, actual_depth, 0);
        dfs2(0, adj, -1, max_depth, 0);
        sort(actual_depth.begin(), actual_depth.end());
        sort(max_depth.begin(), max_depth.end());
        // ho gaya  hee hee

        ll ma = *max_element(actual_depth.begin(), actual_depth.end());
        ll ans = INT_MAX;
        // cout << ma << nl;
        for (ll d = 1; d <= ma; d++)
        {
            // we need to count how many are less than <d of max lenght are
            ll cnt1 = lower_bound(max_depth.begin(), max_depth.end(), d) - max_depth.begin();

            ll cnt2 = actual_depth.end() - upper_bound(actual_depth.begin(), actual_depth.end(), d);
            ans = min(ans, cnt1 + cnt2);
        }
        cout << ans << nl;
    }
}