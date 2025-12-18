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
        // cout << gcd << nl;
        ll gcd = 0;
        ll ans = 1;
        for (int i = 1; i < n; i++)
        {
            if (arr[i] % arr[i - 1] != 0)
            {
                gcd = __gcd(arr[i - 1], arr[i]);
                // ans = max(ans, );
                ll par = arr[i - 1] / gcd;
                ll lcm = (1ll * ans * par) / (1ll * __gcd(ans, par));
                ans = lcm;
                // i--;
                // break;
            }
        }
        // ll val = arr[i];
        cout << ans << nl;
    }
}