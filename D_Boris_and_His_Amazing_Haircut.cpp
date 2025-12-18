/**
 *    author:  adnanahmad
 *    created: 2025.07.29 17:29:43
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        multiset<ll> ms;
        ll m;
        cin >> m;
        ll a;
        for (int i = 0; i < m; i++)
        {
            cin >> a;
            ms.insert(a);
        }
        bool ans = true;
        SegmentTree st(brr);
        // mp<ll, ll> mp;
        map<ll, ll> mp;
        // cout << st.query(0, 1) << nl;
        for (int i = 0; i < n; i++)
        {
            if (brr[i] > arr[i])
                ans = false;

            // now we will check ki ye chiz pehle use ho rakhi hai kya
            if (mp.find(brr[i]) != mp.end())
            {
                // okay can we use that one
                int in = mp[brr[i]];
                ll a = st.query(in, i);
                // cout << i << nl;

                if (a <= brr[i])
                {
                    mp[brr[i]] = in;
                    continue;
                }
            }

            // not used
            if (arr[i] == brr[i])
            {
                continue;
            }
            if (ms.find(brr[i]) == ms.end())
            {
                // cout << "a" << i << nl;
                ans = false;
            }
            else
            {
                ms.erase(ms.find(brr[i]));
                mp[brr[i]] = i;
                continue;
            }

            if (!ans)
            {
                break;
            }
        }

        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }

        // mp is stating last uses of the i th type shits
    }
}