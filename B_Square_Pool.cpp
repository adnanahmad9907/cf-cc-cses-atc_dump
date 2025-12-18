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
        ll s;
        cin >> s;
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {

            ll a, b, c, d;
            cin >> c >> d;
            cin >> a >> b;
            a = abs(a);
            b = abs(b);
            if (a == b && c * d > 0)
            {
                ans++;
                continue;
            }
            if (a + b == s && c * d < 0)
            {
                ans++;
            }
        }
        cout << ans << nl;
    }
}