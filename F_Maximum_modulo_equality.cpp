#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

// Adnan Ahmads template of  segment tree (cf handle:adnanahmad)
/*
===============================
     SEGMENT TREE TEMPLATE
===============================
1. Create the segment tree:
   SegmentTree<ll> st(n, mergeFn, neutralValue);

2. Build from input vector:
   st.build(a);

3. Query from l to r (inclusive):
   st.query(l, r);

4. Update a single position:
   st.update(index, newValue);

--------------------------------
COMMON MERGE FUNCTIONS:

• SUM      → [](ll a, ll b) { return a + b; }, 0LL
• MIN      → [](ll a, ll b) { return min(a, b); }, LLONG_MAX
• MAX      → [](ll a, ll b) { return max(a, b); }, LLONG_MIN
• GCD      → [](ll a, ll b) { return __gcd(a, b); }, 0LL
• XOR      → [](ll a, ll b) { return a ^ b; }, 0LL

===============================
*/

template <typename T>
struct SegmentTree
{
    ll n;
    vector<T> tree;
    function<T(T, T)> merge;
    T NEUTRAL;

    SegmentTree(ll size, function<T(T, T)> mergeFn, T neutral)
    {
        n = size;
        merge = mergeFn;
        NEUTRAL = neutral;
        tree.assign(4 * n, NEUTRAL);
    }

    void build(const vector<T> &a, ll v, ll tl, ll tr)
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
            tree[v] = merge(tree[v * 2], tree[v * 2 + 1]);
        }
    }

    void build(const vector<T> &a)
    {
        build(a, 1, 0, n - 1);
    }

    T query(ll v, ll tl, ll tr, ll l, ll r)
    {
        if (l > r)
            return NEUTRAL;
        if (l == tl && r == tr)
            return tree[v];
        ll tm = (tl + tr) / 2;
        return merge(
            query(v * 2, tl, tm, l, min(r, tm)),
            query(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r));
    }

    T query(ll l, ll r)
    {
        return query(1, 0, n - 1, l, r);
    }

    void update(ll v, ll tl, ll tr, ll pos, T new_val)
    {
        if (tl == tr)
        {
            tree[v] = new_val;
        }
        else
        {
            ll tm = (tl + tr) / 2;
            if (pos <= tm)
                update(v * 2, tl, tm, pos, new_val);
            else
                update(v * 2 + 1, tm + 1, tr, pos, new_val);
            tree[v] = merge(tree[v * 2], tree[v * 2 + 1]);
        }
    }

    void update(ll pos, T new_val)
    {
        update(1, 0, n - 1, pos, new_val);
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
        ll q;
        cin >> q;
        vector<ll> arr(n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr;
        if (n == 1)
        {

            for (int i = 0; i < q; i++)
            {
                cin >> n >> n;
                cout << 0 << " ";
            }
            cout << nl;
            continue;
        }
        for (int i = 1; i < n; i++)
        {
            brr.push_back(abs(arr[i] - arr[i - 1]));
        }
        SegmentTree<ll> st(n - 1, [](ll a, ll b)
                           { return __gcd(a, b); }, 0LL);
        st.build(brr);
        for (int i = 0; i < q; i++)
        {
            ll l, r;
            cin >> l >> r;
            if (l == r)
            {
                // cout << "Adnan";
                cout << 0 << " ";
                continue;
            }

            cout << st.query(l - 1, r - 2) << " ";
        }
        cout << nl;
        // cout << "a";
    }
}