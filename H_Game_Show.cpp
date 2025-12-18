/**
 *    author:  adnanahmad
 *    created: 2025.08.31 14:04:40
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll ans = 0;
        ll pre = 0;
        for (auto i : arr)
        {
            pre += i;
            ans = max(pre, ans);
        }
        cout << 100 + ans << nl;
    }
}