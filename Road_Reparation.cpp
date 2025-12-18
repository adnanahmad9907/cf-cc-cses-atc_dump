#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
class DSU
{
public:
    vector<ll> par, size;
    DSU(ll n)
    {
        par.resize(n + 1);
        size.resize(n + 1);
        for (ll i = 0; i <= n; i++)
        {
            par[i] = i;
            size[i] = 1;
        }
    }

    ll fin(ll node)
    {
        if (node == par[node])
            return node;
        return par[node] = fin(par[node]);
    }

    void uni(ll u, ll v)
    {
        ll par_u = fin(u);
        ll par_v = fin(v);
        if (par_u == par_v)
            return;
        if (size[par_u] < size[par_v])
        {
            par[par_u] = par_v;
            size[par_v] += size[par_u];
        }
        else
        {
            par[par_v] = par_u;
            size[par_u] += size[par_v];
        }
    }
};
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
        vector<pair<int, pair<int, int>>> arr;
        for (int i = 0; i < m; i++)
        {
            int u, v, w;
            cin >> u >> v >> w;
            u--;
            v--;
            arr.push_back({w, {u, v}});
        }
        sort(arr.begin(), arr.end());
        ll ans = 0;
        DSU ds(n);
        for (auto i : arr)
        {
            int w = i.first;
            int u = i.second.first;
            int v = i.second.second;
            if (ds.fin(u) != ds.fin(v))
            {
                ans += w;
                ds.uni(u, v);
            }
        }
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (ds.par[i] == i)
            {
                cnt++;
            }
        }
        if (cnt >= 2)
        {
            cout << "IMPOSSIBLE" << nl;
        }
        else
        {
            cout << ans << nl;
        }
    }
}