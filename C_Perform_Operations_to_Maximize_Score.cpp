/**
 *    author:  adnanahmad
 *    created: 2025.10.23 01:01:43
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

class MedianDS
{
    multiset<ll> lh, rh;
    ll sum_lh = 0, sum_rh = 0;

    void rebalance()
    {
        while (lh.size() > rh.size() + 1)
        {
            ll val = *lh.rbegin();
            lh.erase(prev(lh.end()));
            sum_lh -= val;
            rh.insert(val);
            sum_rh += val;
        }
        while (lh.size() < rh.size())
        {
            ll val = *rh.begin();
            rh.erase(rh.begin());
            sum_rh -= val;
            lh.insert(val);
            sum_lh += val;
        }
    }

public:
    void insert(ll x)
    {
        if (lh.empty() || x <= *lh.rbegin())
        {
            lh.insert(x);
            sum_lh += x;
        }
        else
        {
            rh.insert(x);
            sum_rh += x;
        }
        rebalance();
    }

    void remove(ll x)
    {
        auto it = lh.find(x);
        if (it != lh.end())
        {
            lh.erase(it);
            sum_lh -= x;
        }
        else
        {
            it = rh.find(x);
            if (it != rh.end())
            {
                rh.erase(it);
                sum_rh -= x;
            }
        }
        rebalance();
    }

    ll getMedian() const
    {
        return *lh.rbegin();
    }

    ll getLeftSum() const
    {
        return sum_lh;
    }

    ll getRightSum() const
    {
        return sum_rh;
    }

    ll getLeftSize() const
    {
        return lh.size();
    }

    ll getRightSize() const
    {
        return rh.size();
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
        ll k;

        cin >> n >> k;

        vector<pair<ll, ll>> arr(n);

        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i].first;
        }
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i].second;
        }
        sort(arr.begin(), arr.end());
        MedianDS md;
        for (auto i : arr)
        {
            md.insert(i.first);
        }
        ll ans = 0;
        for (auto i : arr)
        {
            md.remove(i.first);
            if (i.second)
                ans = max(ans, i.first + k + md.getMedian());
            md.insert(i.first);
        }
        // cout << ans << nl;
        // now for remaning case lets just take biggest 0s one

        ll in = -1;
        for (ll i = n - 1; i >= 0; i--)
        {
            if (arr[i].second == 0)
            {
                in = i;
                break;
            }
        }

        if (in == -1)
        {
            cout << ans << nl;
            continue;
        }

        // check 1
        ll var = arr[in].first;
        vector<pair<ll, ll>> brr;
        for (ll i = 0; i < n; i++)
        {
            if (i == in)
                continue;
            brr.push_back(arr[i]);
        }
        // debug(brr);
        arr = brr;
        // use bs here to do this
        // we will do bs and find our ans
        in = (n - 2) / 2;
        ll l = arr[in].first;
        ll r = l + k;
        ll par_ans = l;
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            ll cnt = 0;
            ll val = (n + 1) / 2;
            vector<ll> crr;

            for (auto i : arr)
            {
                if (i.first >= m)
                {
                    cnt++;
                }
                else
                {
                    if (i.second)
                    {
                        crr.push_back(i.first);
                    }
                }
            }
            ll cost = 0;
            reverse(crr.begin(), crr.end());
            for (auto i : crr)
            {
                if (cnt >= val)
                {
                    break;
                }
                cost += m - i;
                cnt++;
            }

            bool ba = true;
            if (cnt < val || cost > k)
            {
                ba = false;
            }
            if (ba)
            {
                par_ans = max(par_ans, m);
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }

            // we want cnt to >=(n+1)/2...
        }
        cout << max(ans, par_ans + var) << nl;
    }
}