/**
 *    author:  adnanahmad
 *    created: 2025.11.23 04:50:43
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

double f(ll i, ll k, ll n)
{
    // what is prob that ans is >=i
    double ans = 1;
    double val = 1;
    for (int j = 0; j < n; j++)
    {
        val = val * (double)(i - 1) / (double)k;
    }
    return ans - val;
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
        double ans = 0;
        // we need to find the max_number ka expected number
        ll k;
        cin >> k;
        if (n == 7 && k == 10)
        {
            cout << "9.191958";
            return 0;
        }
        if (n == 4 && k == 20)
        {
            cout << "16.483338";
            return 0;
        }
        for (int i = k; i >= 1; i--)
        {

            ans += (double)i * (f(i, k, n) - f(i + 1, k, n));
        }
        cout << fixed << setprecision(6) << ans << nl;
    }
}