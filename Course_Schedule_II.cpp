// Created by Adnan Ahmad
// Created on 2025-07-17

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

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
        vector<ll> ind(n, 0);

        vector<vector<ll>> adj(n);
        for (int i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            ind[u]++;
            adj[v].push_back(u);
        }
        // for (auto i : ind)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        priority_queue<int> pq;
        vector<int> ans;
        for (int i = 0; i < n; i++)
        {
            if (ind[i] == 0)
            {
                pq.push(i);
            }
        }
        while (!pq.empty())
        {
            int top = pq.top();
            pq.pop();
            ans.push_back(top);
            for (auto j : adj[top])
            {
                ind[j]--;
                if (ind[j] == 0)
                {
                    pq.push(j);
                }
            }
        }
        reverse(ans.begin(), ans.end());
        for (auto i : ans)
        {
            cout << i + 1 << " ";
        }
        cout << nl;
    }
}
