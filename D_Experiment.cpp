/**
 *    author:  adnanahmad
 *    created: 2025.08.30 15:22:05
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;

    ll q;
    cin >> q;
    map<ll, multiset<ll>> type;
    multiset<ll> global_min;
    map<ll, ll> min_each;
    map<ll, ll> offset;
    ll sum = 0;
    while (q--)
    {
        ll a;
        cin >> a;
        if (a == 4)
        {
            cout << sum << nl;
            continue;
        }
        if (a == 5)
        {
            if (min_each.size() == 0)
            {
                cout << -1 << nl;
            }
            else
            {
                ll ans = *global_min.begin();
                cout << ans << nl;
            }
        }
        if (a == 1)
        {
            ll t, x;
            cin >> x >> t;
            type[t].insert(x - offset[t]);
            sum += x;
            if (min_each.find(t) != min_each.end())
            {
                ll val = min_each[t];
                global_min.erase(global_min.find(val));
                val = min(val, x);
                min_each[t] = val;
                global_min.insert(val);
            }
            else
            {
                ll val = 1e15;
                val = min(val, x);
                min_each[t] = val;

                global_min.insert(val);
                // cout << "A" << global_min.size() << nl;
            }
        }
        if (a == 3)
        {
            ll x, t;
            cin >> x >> t;
            sum += type[t].size() * x;
            offset[t] += x;
            // cout << global_min.size() << " afa" << nl;
            if (type[t].size() >= 1)
            {
                global_min.erase(*global_min.find(min_each[t]));

                min_each[t] += x;
                global_min.insert(min_each[t]);
                // cout << global_min.size() << " a" << nl;
            }
        }
        if (a == 2)
        {
            ll x, t;
            cin >> x >> t;
            if (type[t].empty())
                continue;

            auto it = type[t].find(x - offset[t]);
            if (it != type[t].end())
            {
                sum -= x;
                type[t].erase(it);
            }

            if (type[t].empty())
            {
                auto it2 = global_min.find(min_each[t]);
                if (it2 != global_min.end())
                    global_min.erase(it2);
                min_each.erase(t);
            }
            else
            {
                auto it2 = global_min.find(min_each[t]);
                if (it2 != global_min.end())
                    global_min.erase(it2);

                ll cur_min = *type[t].begin() + offset[t];
                min_each[t] = cur_min;
                global_min.insert(cur_min);
            }
        }
    }
}
