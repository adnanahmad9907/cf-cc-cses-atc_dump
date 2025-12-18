/**
 *    author:  adnanahmad
 *    created: 2025.12.17 20:17:29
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
ll ans = 0;
ll findd(vector<ll> &arr, vector<ll> &brr, ll ans)
{
    ll n = arr.size();
    for (ll i = 0; i < n; i++)
    {
        ans = max(ans + brr[i], arr[i]);
    }
    return ans;
}
void solve(vector<ll> &arr, vector<ll> &brr, ll l, ll r)
{
    ll n = arr.size();
    ll lans = findd(arr, brr, l);
    ll rans = findd(arr, brr, r);
    if (l > r)
        return;
    if (lans == rans)
    {
        ans += (r - l + 1) * lans;
        return;
    }
    if (rans - lans == r - l)
    {
        // also we can do this shit here
        ans += (r - l + 1) * lans;
        ll val = r - l;
        ans += val * (val + 1) / 2;
        return;
    }
    ll m = l + r;
    m >>= 1;
    solve(arr, brr, l, m);
    solve(arr, brr, m + 1, r);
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
        ll m;
        cin >> m;
        vector<ll> arr(n);
        vector<ll> brr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        for (ll i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        ans = 0;
        // what to do now bruh
        // bruh bruh bruh bruh bruh
        // .......
        solve(arr, brr, 1, m);
        cout << ans << nl;
    }
}