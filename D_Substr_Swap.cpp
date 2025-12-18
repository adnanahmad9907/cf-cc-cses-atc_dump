/**
 *    author:  adnanahmad
 *    created: 2025.08.16 17:47:31
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
struct LazySegTree
{
    int n;
    vector<ll> tree, lazy;

    LazySegTree(int sz)
    {
        n = sz;
        tree.assign(4 * n, 0);
        lazy.assign(4 * n, 0);
    }

    void build(vector<ll> &a, int idx, int l, int r)
    {
        if (l == r)
        {
            tree[idx] = a[l];
            return;
        }
        int mid = (l + r) / 2;
        build(a, 2 * idx, l, mid);
        build(a, 2 * idx + 1, mid + 1, r);
        tree[idx] = tree[2 * idx] + tree[2 * idx + 1];
    }

    void apply(int idx, int l, int r, ll val)
    {
        tree[idx] += (r - l + 1) * val;
        lazy[idx] += val;
    }

    void push(int idx, int l, int r)
    {
        if (lazy[idx] != 0)
        {
            int mid = (l + r) / 2;
            apply(2 * idx, l, mid, lazy[idx]);
            apply(2 * idx + 1, mid + 1, r, lazy[idx]);
            lazy[idx] = 0;
        }
    }

    void upd(int idx, int l, int r, int ql, int qr, ll val)
    {
        if (qr < l || r < ql)
            return;
        if (ql <= l && r <= qr)
        {
            apply(idx, l, r, val);
            return;
        }
        push(idx, l, r);
        int mid = (l + r) / 2;
        upd(2 * idx, l, mid, ql, qr, val);
        upd(2 * idx + 1, mid + 1, r, ql, qr, val);
        tree[idx] = tree[2 * idx] + tree[2 * idx + 1];
    }

    ll query(int idx, int l, int r, int ql, int qr)
    {
        if (qr < l || r < ql)
            return 0;
        if (ql <= l && r <= qr)
            return tree[idx];
        push(idx, l, r);
        int mid = (l + r) / 2;
        return query(2 * idx, l, mid, ql, qr) + query(2 * idx + 1, mid + 1, r, ql, qr);
    }

    void build(vector<ll> &a)
    {
        build(a, 1, 0, n - 1);
    }

    void upd(int l, int r, ll val)
    {
        upd(1, 0, n - 1, l, r, val);
    }

    ll query(int l, int r)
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
        ll m;
        cin >> m;
        string s, t;
        cin >> s >> t;
        vector<ll> arr(n, 0);
        LazySegTree st(n);
        st.build(arr);
        for (int i = 0; i < m; i++)
        {
            ll l, r;
            cin >> l >> r;
            l--;
            r--;
            st.upd(l, r, 1ll);
        }
        string ans(n, 'a');
        for (int i = 0; i < n; i++)
        {
            ll val = st.query(i, i);
            // cout << val << " ";
            if (val % 2 == 0)
            {
                ans[i] = s[i];
            }
            else
            {
                ans[i] = t[i];
            }
        }
        cout << ans << nl;
    }
}