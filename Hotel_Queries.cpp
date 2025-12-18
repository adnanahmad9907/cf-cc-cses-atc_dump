#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
class SegmentTree
{
public:
    ll n;
    vector<ll> tree;
    SegmentTree(ll n1, vector<ll> &arr)
    {
        n = n1;
        tree.assign(4 * n1, -1);
        build(0, 0, n - 1, arr);
    }
    void build(ll i, ll l, ll r, vector<ll> &arr)
    {
        if (l == r)
        {
            tree[i] = arr[l];
            return;
        }
        ll m = l + r;
        m >>= 1;
        build(2 * i + 1, l, m, arr);
        build(2 * i + 2, m + 1, r, arr);
        tree[i] = max(tree[2 * i + 1], tree[2 * i + 2]);
    }
    void update(ll i, ll l, ll r, ll ind, ll val)
    {
        if (l == r)
        {
            tree[i] = val;
            return;
        }
        ll m = l + r;
        m >>= 1;
        if (ind <= m)
        {
            update(2 * i + 1, l, m, ind, val);
        }
        else
        {
            update(2 * i + 2, m + 1, r, ind, val);
        }
        tree[i] = max(tree[2 * i + 1], tree[2 * i + 2]);
        return;
    }
    ll query(ll i, ll l, ll r, ll val)
    {
        if (tree[i] < val)
        {
            return -1;
        }
        if (l == r)
        {
            return l;
        }
        ll m = l + r;
        m >>= 1;
        if (tree[2 * i + 1] >= val)
        {
            return query(2 * i + 1, l, m, val);
        }
        else
        {
            return query(2 * i + 2, m + 1, r, val);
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
        vector<ll> arr(n, 0);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(m, 0);
        for (ll i = 0; i < m; i++)
        {
            cin >> brr[i];
        }
        SegmentTree st(n, arr);
        for (int i = 0; i < m; i++)
        {
            int in = st.query(0, 0, n - 1, brr[i]);
            if (in == -1)
            {
                brr[i] = 0;
            }
            else
            {
                arr[in] -= brr[i];
                st.update(0, 0, n - 1, in, arr[in]);
                brr[i] = in + 1;
            }
        }
        for (auto i : brr)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}