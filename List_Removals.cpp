/**
 *    author:  adnanahmad
 *    created: 2025.11.14 03:22:18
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

// segment tree template created by Adnan ahmad.. cf-adnanahmad
function<ll(ll, ll)> F = [](ll a, ll b)
{ return a + b; };
ll Ne = 0LL;

struct SegmentTree
{
    ll n;
    vector<ll> tree;

    SegmentTree(vector<ll> &a)
    {
        n = a.size();
        tree.assign(4 * n, Ne);
        build(a, 1, 0, n - 1);
    }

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
    void upd(ll v, ll tl, ll tr, ll ind, ll val)
    {
        if (tl == tr)
        {
            tree[v] = val;
        }
        else
        {
            ll tm = (tl + tr) / 2;
            if (ind <= tm)
                upd(v * 2, tl, tm, ind, val);
            else
                upd(v * 2 + 1, tm + 1, tr, ind, val);
            tree[v] = F(tree[v * 2], tree[v * 2 + 1]);
        }
    }

    void upd(ll ind, ll val)
    {
        upd(1, 0, n - 1, ind, val);
    }

    ll query(ll v, ll tl, ll tr, ll l, ll r)
    {
        if (l > r)
            return Ne;
        if (l == tl && r == tr)
            return tree[v];
        ll tm = (tl + tr) / 2;
        return F(
            query(v * 2, tl, tm, l, min(r, tm)),
            query(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r));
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> init(n, 1);
        SegmentTree st(init);
        // debug(arr);
        for (int i = 0; i < n; i++)
        {
            ll in;
            cin >> in;
            // debug(in);
            // now do bs
            ll l = 0;
            ll r = n - 1;
            ll ans = n;

            // if (i == 3)
            // {
            //     cout << in << nl;
            // }
            while (l <= r)
            {
                // we need to find first point whose sum is exactly equals to in
                ll m = l + r;
                m >>= 1;
                ll val = st.query(0, m);
                if (val >= in)
                {
                    ans = min(ans, m);
                    r = m - 1;
                }

                else
                {
                    l = m + 1;
                }
            }
            st.upd(ans, 0);
            // cout << ans << nl;
            cout << arr[ans] << " ";
        }
        cout << nl;
        // for (int i = 0; i < n; i++)
        // {
        //     cout << st.query(i, i) << " ";
        // }
    }
}