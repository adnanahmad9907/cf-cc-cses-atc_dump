/**
 *    author:  adnanahmad
 *    created: 2025.08.10 20:35:41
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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        ll ans = 1;
        for (int i = 0; i < n; i++)
        {
            ans += max(arr[i] - brr[i], 0ll);
        }
        cout << ans << nl;
    }
}