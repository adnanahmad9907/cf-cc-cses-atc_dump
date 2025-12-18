/**
 *    author:  adnanahmad
 *    created: 2025.09.28 05:44:22
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

vector<ll> distancearray(const vector<vector<int>> &adj, int src)
{
    int n = adj.size();
    vector<ll> dist(n, 1e15);
    queue<int> q;
    dist[src] = 0;
    q.push(src);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v : adj[u])
        {
            if (dist[v] > dist[u] + 1)
            {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist;
}

signed main()
{
    IO;
    ll t;
    cin >> t;
    while (t--)
    {
        int n, m;
        int M, H, A;
        cin >> n >> m >> M >> H >> A;
        M--, H--, A--;
        vector<vector<int>> adj(n);
        for (int i = 0; i < m; i++)
        {
            int u, v;
            cin >> u >> v;
            u--, v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<ll> disM = distancearray(adj, M);
        vector<ll> disH = distancearray(adj, H);
        vector<ll> disA = distancearray(adj, A);

        ll ans = 1e18;
        for (int i = 0; i < n; i++)
        {
            if (disM[i] >= 1e15 || disH[i] >= 1e15 || disA[i] >= 1e15)
                continue;
            // Honey goes H->i, Adnan goes A->i, then both go i->M together
            ll cost = 2 * disH[i] + 2 * disA[i] + 3 * disM[i];
            ans = min(ans, cost);
        }
        cout << ans << nl;
    }
}
