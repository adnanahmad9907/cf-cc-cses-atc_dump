/**
 *    author:  adnanahmad
 *    created: 2025.08.16 18:51:12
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
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m, l;
        cin >> m >> l;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll ans = 0;
        ll size = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            vector<ll> brr;
            for (int j = i; j < n; j += l)
            {
                brr.push_back(arr[j]);
            }
            sort(brr.begin(), brr.end());
            ll min_cost = INT_MAX;
            ll val = brr[n - 1];
            ll par = 0;
            for (auto k : brr)
            {
                par += abs(val - k);
            }
            min_cost = par;
            val = brr[0];
            par = 0;
            for (auto k : brr)
            {
                if (k == val)
                {
                    continue;
                }
                par += abs(val + m - k);
            }
            // min_cost = min(min_cost, par);
            if (min_cost < par)

                for (int j = i; j < n; j += i)
                {
                }
        }
        cout << ans << nl;
    }
}