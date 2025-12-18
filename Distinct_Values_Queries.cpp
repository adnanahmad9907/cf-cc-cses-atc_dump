/**
 *    author:  adnanahmad
 *    created: 2025.11.15 15:28:36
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

int block_size;
vector<ll> arr;
vector<ll> mp;
ll ans = 0;

void add(int idx)
{
    ll x = arr[idx];
    mp[x]++;
    if (mp[x] == 1)
    {
        ans++;
    }
}

void remove_(int idx)
{
    ll x = arr[idx];
    mp[x]--;
    if (mp[x] == 0)
    {
        ans--;
    }
}

ll get_ans()
{
    return ans;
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

vector<ll> mos_algorithm(vector<Query> &queries, int n)
{
    block_size = max(1, (int)sqrt(n));
    sort(queries.begin(), queries.end());

    vector<ll> ans(queries.size());
    int cur_l = 0, cur_r = -1;

    for (auto &q : queries)
    {
        while (cur_l > q.l)
            add(--cur_l);
        while (cur_r < q.r)
            add(++cur_r);
        while (cur_l < q.l)
            remove_(cur_l++);
        while (cur_r > q.r)
            remove_(cur_r--);

        ans[q.idx] = get_ans();
    }
    return ans;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll q;
        cin >> q;
        arr.resize(n);
        mp.resize(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr = arr;
        map<ll, ll> mp2;
        ll cnt = 1;
        for (auto i : brr)
        {
            if (mp2[i] == 0)
            {
                mp2[i] = cnt++;
            }
        }
        for (auto &i : arr)
        {
            i = mp2[i];
        }
        // debug(arr);

        vector<Query> query(q);

        for (int i = 0; i < q; i++)
        {
            cin >> query[i].l >> query[i].r;
            query[i].l--;
            query[i].r--;
            query[i].idx = i;
        }
        vector<ll> ans = mos_algorithm(query, n);
        for (auto i : ans)
        {
            cout << i << nl;
        }
    }
}