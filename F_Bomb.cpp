/**
 *    author:  adnanahmad
 *    created: 2025.10.22 19:16:38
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
bool checker(vector<ll> &arr, vector<ll> &brr, ll m, ll n, ll k)
{
    ll ops = 0;
    for (ll i = 0; i < n; i++)
    {
        ll a = arr[i];
        ll b = brr[i];
        ll diff = max(a - m, 0ll);
        ops += (diff + b - 1) / b;
    }
    // debug(ops);
    return ops >= k;
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(n);
        for (auto &i : brr)
        {
            cin >> i;
        }
        // checker(arr, brr, 3, n, k);
        // debug(arr);
        // debug(brr);
        // debug(k);
        // we need to find the poll just >= where we are having the max operations

        //                                       we can do bs on lower bound to be reached but how we will manage exact k operations that we have to see
        ll l = 0;
        ll r = *max_element(arr.begin(), arr.end());
        ll ans = 0;
        // cout << checker(arr, brr, 7, n, k) << nl;
        // lets start with r and continue
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            // cout << l << " " << r << ' ' << m << nl;
            if (checker(arr, brr, m, n, k))
            {
                // cout << "a";
                ans = max(ans, m);
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }
            // cout << ans << nl;
        }
        // cout << ans << nl;
        if (ans == *max_element(arr.begin(), arr.end()))
        {
            // we can do all the ops
            ans = 0;
            // simple huh
        }
        // now sabka last transition record karna hai and no. of transition that they have done
        ll final = 0;
        priority_queue<ll> pq;
        ll var = 0;
        // cout << k << nl;
        for (ll i = 0; i < n; i++)
        {
            ll a = arr[i];
            ll b = brr[i];
            if (a <= ans)
            {
                continue;
            }
            // how many ops do we need
            ll ops = (a - ans + b - 1) / b;
            // val before last ops
            ops--;
            ll val = a - (ops)*b;
            pq.push(val);
            var += ops;

            final += (ops * (2 * a - (ops - 1) * b)) / 2;

            // now gp of a ,a-b, ka sum till
        }
        // cout << final << nl;
        while (var < k && !pq.empty())
        {
            final += pq.top();
            pq.pop();
            var++;
        }
        cout << final << nl;
    }
}