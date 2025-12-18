#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const int MAXN = 5e5 + 10;

struct LazySegTree
{
    vector<ll> tree, lazy;
    int size;

    LazySegTree(int n)
    {
        size = n;
        tree.resize(4 * n);
        lazy.resize(4 * n);
    }

    void push(int node, int l, int r)
    {
        if (lazy[node] != 0)
        {
            tree[node] += (r - l + 1) * lazy[node];
            if (l != r)
            {
                lazy[node * 2] += lazy[node];
                lazy[node * 2 + 1] += lazy[node];
            }
            lazy[node] = 0;
        }
    }

    void update(int node, int l, int r, int ql, int qr, ll val)
    {
        push(node, l, r);
        if (r < ql || l > qr)
            return;
        if (ql <= l && r <= qr)
        {
            lazy[node] += val;
            push(node, l, r);
            return;
        }
        int mid = (l + r) / 2;
        update(node * 2, l, mid, ql, qr, val);
        update(node * 2 + 1, mid + 1, r, ql, qr, val);
        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    ll query(int node, int l, int r, int idx)
    {
        push(node, l, r);
        if (l == r)
            return tree[node];
        int mid = (l + r) / 2;
        if (idx <= mid)
            return query(node * 2, l, mid, idx);
        else
            return query(node * 2 + 1, mid + 1, r, idx);
    }

    void range_update(int l, int r, ll val)
    {
        update(1, 0, size - 1, l, r, val);
    }

    ll point_query(int idx)
    {
        return query(1, 0, size - 1, idx);
    }
};

int main()
{
    IO;
    ll T;
    cin >> T;
    while (T--)
    {
        ll n;
        cin >> n;
        vector<ll> elements(n);
        map<int, int> freq;
        for (int i = 0; i < n; i++)
        {
            cin >> elements[i];
            freq[elements[i]]++;
        }

        int mex = 0;
        for (auto &[val, count] : freq)
        {
            if (val == mex)
                ++mex;
            else
                break;
        }

        vector<int> min_k(mex + 1, INT_MAX), max_k(mex + 1, INT_MAX);
        for (int i = 0; i <= mex; i++)
        {
            min_k[i] = min(min_k[i], freq[i]);
            int needed_deletions = n - mex + (mex - i);
            max_k[i] = needed_deletions;
        }

        LazySegTree seg(n + 1);
        for (int i = 0; i <= mex; i++)
        {
            seg.range_update(min_k[i], max_k[i], 1);
        }

        for (int i = 0; i <= n; i++)
        {
            cout << seg.point_query(i) << " ";
        }
        cout << nl;
    }
    return 0;
}
