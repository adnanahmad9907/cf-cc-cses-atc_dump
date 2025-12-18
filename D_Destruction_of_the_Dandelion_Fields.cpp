/**
 *    author:  adnanahmad
 *    created: 2025.09.13 21:17:30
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
        ll cnt = 0;
        ll sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            if (arr[i] & 1)
            {
                cnt++;
            }
            else
            {
                sum += arr[i];
            }
        }
        if (cnt == 0)
        {
            cout << 0 << nl;
            continue;
        }
        ll ans = ;
        sort(arr.begin(), arr.end());
        ll take = (cnt + 1) / 2;
        for (int i = n - 1; i >= 0; i--)
        {
            if ((arr[i] & 1) && take > 0)
            {
                ans += arr[i];
                take--;
            }
        }
        cout << ans << nl;
    }
}