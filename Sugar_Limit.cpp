/**
 *    author:  adnanahmad
 *    created: 2025.07.23 20:02:44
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
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        for (int i = 1; i <= 100; i++)
        {
            ll s = 0;
            for (int j = 0; j < n; j++)
            {
                if (brr[j] <= i)
                {
                    s += max(0ll, arr[j]);
                }
            }
            ans = max(ans, s - i);
        }
        cout << ans << nl;
    }
}