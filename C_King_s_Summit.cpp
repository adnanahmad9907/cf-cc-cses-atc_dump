/**
 *    author:  adnanahmad
 *    created: 2025.08.16 17:40:35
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
        vector<ll> brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            cin >> brr[i];
        }
        sort(arr.begin(), arr.end());
        sort(brr.begin(), brr.end());
        ll x = (arr[n - 1] - arr[0] + 1) / 2;
        ll y = (brr[n - 1] - brr[0] + 1) / 2;
        cout << max(x, y) << nl;
    }
}