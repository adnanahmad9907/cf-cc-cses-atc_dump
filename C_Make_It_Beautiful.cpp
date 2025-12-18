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
        ll k;
        cin >> k;
        vector<ll> arr(128, 0);
        for (ll i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            ll in = 0;
            while (a)
            {
                if (a & 1)
                {
                    arr[in]++;
                }
                in++;
                a >>= 1;
            }
        }
        ll ans = 0;
        ll i = 0;
        for (; i < 128; i++)
        {
            // cout << k << nl;
            ans += arr[i];
            if (k == 0)
            {
                continue;
            }
            ll var = n - arr[i];
            ll val = 1ll * 1 << i;
            // cout << val << nl;
            ll can = k / val;
            if (can >= var)
            {
                k -= var * val;
                ans += var;
                // cout << "A" << ans << nl;
            }
            else
            {
                // cout << "a";
                // if (k > 0)
                //     cout << can << nl;
                ans += can;
                k = 0;
            }
        }
        cout << ans << nl;
    }
}