/**
 *    author:  adnanahmad
 *    created: 2025.10.26 15:55:11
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
    cout << "? " << brr.size() << " ";
    for (auto i : brr)
    {
        cout << i << " ";
    }
    cout << nl;
    cout.flush();
    ll a;
    cin >> a;
    return a;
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
        vector<ll> ans(2 * n + 1, -1);
        vector<ll> brr;
        brr.push_back(1);
        for (int i = 2; i <= 2 * n; i++)
        {
            brr.push_back(i);
            ll a = query(brr);
            if (a == 0)
            {
                continue;
            }
            else
            {
                ans[i] = a;
                brr.pop_back();
                continue;
            }
        }
        brr.clear();
        for (int i = 1; i <= 2 * n; i++)
        {
            if (ans[i] != -1)
            {
                brr.push_back(i);
            }
        }
        for (int i = 1; i <= 2 * n; i++)
        {
            if (ans[i] == -1)
            {
                brr.push_back(i);
                ll a = query(brr);
                ans[i] = a;
                brr.pop_back();
            }
        }
        cout << "! ";
        for (int i = 1; i <= 2 * n; i++)
        {
            cout << ans[i] << " ";
        }
        cout << nl;
        cout.flush();
    }
}