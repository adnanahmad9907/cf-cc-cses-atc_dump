/**
 *    author:  adnanahmad
 *    optimized with coordinate compression
 **/

#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);

typedef long long ll;

vector<ll> start, endd;
vector<vector<ll>> adj;
vector<ll> arr, brr;
int in;

void dfs(int i, int par)
{
    start[i] = in;
    arr[in] = brr[i]; // already compressed
    in++;

    for (ll j : adj[i])
        if (j != par)
            dfs(j, i);

    endd[i] = in - 1;
}

int block_size;

vector<int> freq; // frequency array for compressed values
int distinct_cnt = 0;

void add_node(int idx)
{
    int x = arr[idx];
    if (++freq[x] == 1)
        distinct_cnt++;
}

void remove_node(int idx)
{
    int x = arr[idx];
    if (--freq[x] == 0)
        distinct_cnt--;
}

struct Query
{
    int l, r, idx;

    bool operator<(Query const &other) const
    {
        int block_a = l / block_size;
        int block_b = other.l / block_size;
        if (block_a != block_b)
            return block_a < block_b;
        return (block_a & 1) ? (r > other.r) : (r < other.r);
    }
};

vector<ll> mo_solve(vector<Query> &queries, int n)
{
    block_size = max(1, (int)sqrt(n));

    sort(queries.begin(), queries.end());
    vector<ll> ans(queries.size());

    int L = 0, R = -1;

    for (auto &q : queries)
    {
        while (L > q.l)
            add_node(--L);
        while (R < q.r)
            add_node(++R);
        while (L < q.l)
            remove_node(L++);
        while (R > q.r)
            remove_node(R--);

        ans[q.idx] = distinct_cnt;
    }

    return ans;
}

int main()
{
    IO;

    ll n;
    cin >> n;

    adj.assign(n, {});
    brr.resize(n);

    for (auto &x : brr)
        cin >> x;

    vector<ll> vals = brr;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    for (ll &x : brr)
        x = lower_bound(vals.begin(), vals.end(), x) - vals.begin();

    int K = vals.size();

    arr.resize(n);

    for (int i = 0; i < n - 1; i++)
    {
        ll u, v;
        cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    start.resize(n);
    endd.resize(n);

    in = 0;
    dfs(0, -1);

    freq.assign(K, 0);

    vector<Query> Q(n);
    for (int i = 0; i < n; i++)
    {
        Q[i] = {start[i], endd[i], i};
    }

    vector<ll> ans = mo_solve(Q, n);

    for (ll x : ans)
        cout << x << " ";
    cout << nl;
}
