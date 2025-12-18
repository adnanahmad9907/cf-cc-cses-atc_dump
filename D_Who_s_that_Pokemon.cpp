/**
 *    author:  adnanahmad
 *    created: 2025.11.22 23:21:43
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
ll query(vector<ll> &brr)
{

    cout << '?' << " ";
    cout << 2 << " ";
    ll n1 = brr.size();
    cout << brr[n1 - 1] << " " << brr[n1 - 1] << nl;
    cout.flush();
    ll a;
    cin >> a;
    return a;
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
        vector<ll> ans(n + 1);
        vector<ll> brr;
        brr.push_back(n);
        for (int i = n - 1; i >= 1; i--)
        {
            brr.push_back(i);
            ll q = query(brr);
            if (q != 0)
            {
                ans[i] = q;
            }
            else
            {
            }
        }
    }
}