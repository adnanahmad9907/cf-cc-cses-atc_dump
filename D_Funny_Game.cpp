/**
 *    author:  adnanahmad
 *    created: 2025.10.19 00:47:00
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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        DSU d(n);
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // what we can do is to simulate via going backward
        vector<pair<ll, ll>> ans(n - 1);
        for (int k = n - 1; k >= 1; k--)
        {
            vector<ll> rem(k, -1);
            for (int i = 0; i < n; i++)
            {
                ll r = arr[i] % k;
                if (rem[r] == -1)
                {
                    rem[r] = i;
                    continue;
                }
                else
                {
                    if (d.fin(rem[r]) != d.fin(i))
                    {
                        ans[k - 1].first = rem[r];
                        ans[k - 1].second = i;
                        d.uni(rem[r], i);
                        break;
                    }
                }
            }
        }
        cout << "YES" << nl;
        for (auto i : ans)
        {
            cout << i.first + 1 << " " << i.second + 1 << nl;
        }
    }
}