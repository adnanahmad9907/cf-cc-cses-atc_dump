/**
 *    author:  adnanahmad
 *    created: 2025.11.23 07:13:38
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
function<ll(ll, ll)> F = [](ll a, ll b)
{ return a + b; };
ll Ne = 0LL;

struct LazySegTree
{

private:
    ll n;
    vector<ll> tree, lazy;
    void build(const vector<ll> &a, ll v, ll tl, ll tr)
    {
        if (tl == tr)
        {
            tree[v] = a[tl];
        }
        else
        {
            ll tm = (tl + tr) / 2;
            build(a, v * 2, tl, tm);
            build(a, v * 2 + 1, tm + 1, tr);
            tree[v] = F(tree[v * 2], tree[v * 2 + 1]);
        }
    }

    void push(ll v, ll tl, ll tr)
    {
        if (lazy[v] != 0)
        {
            tree[v] += (tr - tl + 1) * lazy[v];

            if (tl != tr)
            {
                lazy[v * 2] += lazy[v];
                lazy[v * 2 + 1] += lazy[v];
            }

            lazy[v] = 0;
        }
    }

    void upd(ll v, ll tl, ll tr, ll l, ll r, ll add)
    {
        push(v, tl, tr);
        if (l > r)
            return;
        if (l == tl && r == tr)
        {
            lazy[v] += add;
            push(v, tl, tr);
        }
        else
        {
            ll tm = (tl + tr) / 2;
            upd(v * 2, tl, tm, l, min(r, tm), add);
            upd(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r, add);
            tree[v] = F(tree[v * 2], tree[v * 2 + 1]);
        }
    }

    ll query(ll v, ll tl, ll tr, ll l, ll r)
    {
        push(v, tl, tr);
        if (l > r)
            return Ne;
        if (l == tl && r == tr)
            return tree[v];
        ll tm = (tl + tr) / 2;
        return F(
            query(v * 2, tl, tm, l, min(r, tm)),
            query(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r));
    }

public:
    LazySegTree(vector<ll> &a)
    {
        n = a.size();
        tree.assign(4 * n, Ne);
        lazy.assign(4 * n, 0LL);
        build(a, 1, 0, n - 1);
    }
    void upd(ll l, ll r, ll add)
    {
        upd(1, 0, n - 1, l, r, add);
    }
    ll query(ll l, ll r)
    {
        return query(1, 0, n - 1, l, r);
    }
};
vector<ll> start;
vector<ll> endd;
vector<vector<ll>> adj;
int in;
vector<ll> arr, brr, crr;
ll ans = 0;
void f(int i, int par)
{
    ans += arr[i];
    crr[i] = ans;
    brr[in] = crr[i];
    start[i] = in;
    endd[i] = in;
    in++;
    for (auto j : adj[i])
    {
        if (j == par)
            continue;
        f(j, i);
        endd[i] = in - 1;
    }
    ans -= arr[i];
}
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, q;
        cin >> n >> q;

        // vector<vector<ll>> adj(n);
        adj.resize(n);
        arr.resize(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
        // debug(arr);
        in = 0;
        for (int i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        crr.resize(n);
        start.resize(n, -1);
        endd.resize(n);
        brr.resize(n);
        f(0, -1);
        LazySegTree st(brr);
        // debug(crr);
        while (q--)
        {
            ll a;
            cin >> a;
            if (a == 1)
            {
                ll s, x;
                cin >> s >> x;
                s--;
                st.upd(start[s], endd[s], x - arr[s]);
                arr[s] = x;
            }
            else
            {
                ll s;
                cin >> s;
                s--;
                // cout << st.query(start[s], endd[s]) << nl;
                cout << st.query(start[s], start[s]) << nl;
            }
        }
    }
}