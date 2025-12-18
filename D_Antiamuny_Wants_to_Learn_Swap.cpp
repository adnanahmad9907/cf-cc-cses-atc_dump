#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

// code refrence https://discuss.codechef.com/t/iiti15-editorial/4427 for the l to r inversions count
// https : // ideone.com/MIhTks  this in in c converted to cpp
/**
 *    author:  adnanahmad
 *    created: 2025.09.08 21:20:09
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

struct BIT
{
    ll n;
    vector<ll> bit;

    BIT(ll n_ = 0) { init(n_); }

    void init(ll n_)
    {
        n = n_;
        bit.assign(n + 1, 0);
    }

    void update(ll idx, ll val)
    {
        for (; idx <= n; idx += idx & -idx)
            bit[idx] += val;
    }

    ll prefix(ll idx)
    {
        ll res = 0;
        for (; idx > 0; idx -= idx & -idx)
            res += bit[idx];
        return res;
    }

    ll query(ll l, ll r)
    {
        if (l > r)
            return 0;
        return prefix(r) - prefix(l - 1);
    }
};

// -------------------- Query Structure --------------------
struct Query
{
    ll l, r, idx;
    Query(ll l_, ll r_, ll idx_) : l(l_), r(r_), idx(idx_) {}
    bool operator<(const Query &other) const
    {
        return r < other.r;
    }
};

const ll MAXN = 20010;
const ll MAXQ = 20010;

ll a[MAXN], comp[MAXN], ans[MAXQ];
vector<Query> chunks[150];
BIT bit;
// code refrence https://discuss.codechef.com/t/iiti15-editorial/4427 for the l to r inversions count
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // huh what are perfect huh
    // number of inversions huh ??
    // sorted hai to yes else no huh??
    // huh both operation wali chiz thi huh?? fir se question galat padh lia
    // what the fuck the fuckkkkkkkk kya karu
    // if in sorting we require only single value swaps i guess this will work there and only
    // ye kaise check kare ki subarray me we have only single swaps one the array is sorted
    // let say we mallain the list of single swaps
    // count the number of inversions using merge sort tree huh this works i guess .. cant we use the
    // lets code it....

    ll T;
    cin >> T;
    while (T--)
    {
        ll n, q;
        cin >> n >> q;
        ll root = (ll)ceil(sqrt((double)n));

        for (ll i = 0; i < n; i++)
        {
            cin >> a[i];
            comp[i] = a[i];
        }
        vector<ll> brr(n, 0);
        for (ll i = 1; i < n; i++)
        {
            if (a[i] < a[i - 1])
            {
                brr[i] = 1;
            }
        }
        for (ll i = 1; i < n; i++)
        {
            brr[i] = brr[i] + brr[i - 1];
        }
        for (ll b = 0; b < 150; b++)
            chunks[b].clear();
        vector<pair<ll, ll>> quer;
        for (ll i = 0; i < q; i++)
        {
            ll l, r;
            cin >> l >> r;
            --l, --r;
            quer.push_back({l, r});
            chunks[l / root].emplace_back(l, r, i);
        }

        sort(comp, comp + n);
        ll cnt = (ll)(unique(comp, comp + n) - comp);
        for (ll i = 0; i < n; i++)
        {
            a[i] = 1 + (ll)(lower_bound(comp, comp + cnt, a[i]) - comp);
        }

        ll sz = (n + root - 1) / root;
        ll m = cnt;
        for (ll b = 0; b < sz; b++)
        {
            ll cl = b * root;
            ll cr = cl - 1;
            ll res = 0;
            bit.init(m);
            sort(chunks[b].begin(), chunks[b].end());

            for (auto &qry : chunks[b])
            {
                ll l = qry.l, r = qry.r, idx = qry.idx;

                while (cr < r)
                {
                    cr++;
                    res += bit.query(a[cr] + 1, m);
                    bit.update(a[cr], 1);
                }
                if (l >= cl)
                {
                    while (cl < l)
                    {
                        res -= bit.prefix(a[cl] - 1);
                        bit.update(a[cl], -1);
                        cl++;
                    }
                }
                else
                {
                    while (cl > l)
                    {
                        cl--;
                        res += bit.prefix(a[cl] - 1);
                        bit.update(a[cl], 1);
                    }
                }

                ans[idx] = res;
            }
        }

        for (ll i = 0; i < q; i++)
        {
            // cout << ans[i] << nl;
            ll l = quer[i].first;
            ll r = quer[i].second;
            ll val = brr[r] - brr[l];
            // cout << ans[i] << " ";
            if (val == ans[i])
            {
                cout << "YES" << nl;
            }
            else
            {
                cout << "NO" << nl;
            }
        }
    }
    return 0;
}
