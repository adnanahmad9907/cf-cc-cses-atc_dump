/**
 *    author:  adnanahmad
 *    created: 2025.07.26 17:52:41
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
        ll m;
        cin >> m;
        vector<ll> arr(n, 0), brr(n, 0);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        for (ll i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        multiset<ll> ms;
        for (ll i : brr)
        {
            ms.insert(i);
        }
        ll ans = 0;
        sort(arr.begin(), arr.end(), greater<ll>());
        for (ll i : arr)
        {
            ll val = m - i;
            auto find = ms.lower_bound(val);
            if (find == ms.end())
            {
                find = ms.begin();
            }

            ans += (1ll * (i + *find)) % m;
            ms.erase(find);
        }
        cout << ans << nl;
    }
}