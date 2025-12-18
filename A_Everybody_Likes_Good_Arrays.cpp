/**
 *    author:  adnanahmad
 *    created: 2025.07.21 03:33:27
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
        ll ans = 0;
        int parity = arr[0] % 2;
        for (int i = 1; i < n; i++)
        {
            int cur = arr[i] % 2;
            if (cur == parity)
            {
                ans++;
            }
            else
            {
                parity = 1 - parity;
            }
        }
        cout << ans << nl;
    }
}