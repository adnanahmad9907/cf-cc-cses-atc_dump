/**
 *    author:  adnanahmad
 *    created: 2025.11.14 03:33:49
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
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

struct cmp
{
    bool operator()(const pair<int, int> &a, const pair<int, int> &b) const
    {
        return a.first < b.first || (a.first == b.first && a.second < b.second);
    }
};

class OrderedMultiset
{
private:
    typedef tree<
        pair<int, int>,
        null_type,
        cmp,
        rb_tree_tag,
        tree_order_statistics_node_update>
        pbds;

    pbds oms;
    int uid = 0; // unique id for duplicates

public:
    // Insert value x
    void insert(int x)
    {
        oms.insert({x, uid++});
    }

    // Erase a single instance of x if it exists
    void erase(int x)
    {
        auto it = oms.lower_bound({x, 0});
        if (it != oms.end() && it->first == x)
            oms.erase(it);
    }

    // Count elements strictly less than x
    int count_less(int x)
    {
        return oms.order_of_key({x, 0});
    }

    // Count elements ≤ x
    int count_less_equal(int x)
    {
        return oms.order_of_key({x + 1, 0});
    }

    // Count elements strictly greater than x
    int count_greater(int x)
    {
        return oms.size() - count_less_equal(x);
    }

    // Count elements ≥ x
    int count_greater_equal(int x)
    {
        return oms.size() - count_less(x);
    }

    // k-th element (0-indexed)
    int kth(int k)
    {
        auto it = oms.find_by_order(k);
        if (it == oms.end())
            return -1; // or throw
        return it->first;
    }

    // current size
    int size() const
    {
        return oms.size();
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
        ll q;
        cin >> q;
        OrderedMultiset ms;
        vector<ll> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
            ms.insert(i);
        }
        while (q--)
        {
            char c;
            cin >> c;
            if (c == '!')
            {
                ll i, val;
                cin >> i >> val;
                i--;
                ms.erase(arr[i]);
                arr[i] = val;
                ms.insert(val);
            }
            else
            {
                ll l, r;
                cin >> l >> r;
                cout << ms.count_less_equal(r) - ms.count_less(l) << nl;
            }
        }
    }
}