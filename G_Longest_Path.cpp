/**
 *    author:  adnanahmad
 *    created: 2025.11.11 20:14:58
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

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        vector<vector<ll>> adj(n), adj2(n);
        for (int i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj2[v].push_back(u);
        }
        queue<int> q;
        vector<ll> indegree(n), dp(n, 0);
        for (int i = 0; i < n; i++)
        {
            indegree[i] = adj[i].size();
            if (indegree[i] == 0)
            {
                q.push(i);
            }
        }
        while (!q.empty())
        {
            ll u = q.front();
            q.pop();
            for (auto j : adj2[u])
            {
                indegree[j]--;
                dp[j] = max(dp[j], dp[u] + 1);
                if (indegree[j] == 0)
                {
                    q.push(j);
                }
            }
        }
        cout << *max_element(dp.begin(), dp.end()) << nl;
    }
}