/**
 *    author:  adnanahmad
 *    created: 2025.08.30 17:38:40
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

        string s;
        cin >> s;

        vector<ll> arr;
        for (ll i = 0; i < 2 * n; i++)
        {
            if (s[i] == 'A')
            {
                arr.push_back(i);
            }
        }

        ll ans = 0, ans2 = 0;
        for (ll i = 0; i < n; i++)
        {
            ans += abs(arr[i] - 2 * i);
            ans2 += abs(arr[i] - (2 * i + 1));
        }
        ans = min(ans, ans2);
        cout << ans << nl;
    }
}