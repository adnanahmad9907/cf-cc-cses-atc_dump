/**
 *    author:  adnanahmad
 *    created: 2025.11.06 01:53:05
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
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        // vector<ll> cnt(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            // cnt[arr[i]]++;
        }
        vector<ll> first(n + 1, n), last(n + 1, -1);
        for (int i = 0; i < n; i++)
        {
            first[arr[i]] = min(i * 1ll, first[arr[i]]);
            last[arr[i]] = max(i * 1ll, last[arr[i]]);
        }
        vector<ll> brr(n, 0);
        LazySegTree st(brr);
        ll ma = last[0];
        ll mi = first[0];
        ll ans = 1;
        bool ba = true;
        for (int i = 1; i <= n; i++)
        {
            ma = max(last[i], ma);
            mi = min(mi, first[i]);
            if (ma == -1)
            {
                st.upd(0, n - 1, 1);
                continue;
            }
            ll cn = ma - mi + 1;
            if (cn > i)
            {
                ba = false;
                break;
            }
            // cout << mi << " " << ma << nl;
            st.upd(mi, min(n - 1, mi + i - 1), 1);
            st.upd(max(ma - i + 1, 0ll), ma, 1);
            st.upd(mi, ma, -1);
        }
        if (!ba)
        {
            cout << 0 << nl;
            continue;
        }
        ll cnt = 0;

        for (int i = 0; i < n; i++)
        {
            // cout << st.query(i, i) << nl;
            if (st.query(i, i) == n)
            {
                cnt++;
            }
        }
        cout << cnt << nl;
        // now what to do bruh
        // what is min number occuring currently lets find out
    }
}