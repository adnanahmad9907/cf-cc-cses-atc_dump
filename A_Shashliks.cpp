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
        ll k, a, b, x, y;
        cin >> k >> a >> b >> x >> y;
        if (x > y)
        {
            swap(x, y);
            swap(a, b);
        }
        ll ans = 0;
        if (k >= a)
        {
            ans += (k - a + 1 + x - 1) / x;
            k -= ans * x;
        }
        // cout << k << nl;

        if (k >= b)
        {
            // cout << "a";
            ans += (k - b + 1 + y - 1) / y;
        }
        cout << ans << nl;
    }
}