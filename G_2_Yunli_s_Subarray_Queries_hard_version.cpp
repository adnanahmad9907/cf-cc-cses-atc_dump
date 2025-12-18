/**
 *    author:  adnanahmad
 *    created: 2025.10.23 21:42:31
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
{ return max(a, b); };
ll Ne = -1;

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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k, q;
        cin >> k >> q;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // our problem is just reduced to find the highest number in the l to r
        for (int i = 0; i < n; i++)
        {
            arr[i] -= i;
        }
        vector<ll> ans(n, 0);
        map<ll, ll> mp;
        ll r = 0, l = 0;
        while (r < k)
        {
            mp[arr[r]]++;
            r++;
        }
        multiset<ll> ms;
        for (auto i : mp)
        {
            ms.insert(i.second);
        }
        ans[l] = *ms.rbegin();
        while (r < n)
        {
            ms.erase(ms.find(mp[arr[l]]));
            mp[arr[l]]--;
            if (mp[arr[l]] > 0)
                ms.insert(mp[arr[l]]);
            l++;

            if (mp[arr[r]] > 0)
                ms.erase(ms.find(mp[arr[r]]));
            mp[arr[r]]++;
            ms.insert(mp[arr[r]]);
            r++;

            ans[l] = *ms.rbegin();
        }

        SegmentTree st(ans);
        for (int j = 0; j < q; j++)
        {
            ll l, r;
            cin >> l >> r;
            l--;
            r--;
            ll val = r - k + 1;
            cout << k - st.query(l, val) << nl;
        }
    }
}