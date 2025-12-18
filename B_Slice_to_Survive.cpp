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
        ll n, m, a, b;
        cin >> n >> m >> a >> b;
        // what to do now!!!!
        ll r = min(n - a + 1, a);
        ll c = min(m - b + 1, b);
        ll ans = INT_MAX;
        {
            ll n1 = r, m1 = m;
            ll cnt = 1;
            while (n1 != 1)
            {
                cnt += 1;
                n1 = (n1 + 1) / 2;
            }
            while (m1 != 1)
            {
                cnt += 1;
                m1 = (m1 + 1) / 2;
            }
            ans = min(ans, cnt);
        }
        {
            ll n1 = n, m1 = c;
            ll cnt = 1;
            while (n1 != 1)
            {
                cnt += 1;
                n1 = (n1 + 1) / 2;
            }
            while (m1 != 1)
            {
                cnt += 1;
                m1 = (m1 + 1) / 2;
            }
            ans = min(ans, cnt);
        }
        cout << ans << nl;
    }
}