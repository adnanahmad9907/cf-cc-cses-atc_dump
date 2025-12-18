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
        // string ans(m, '0');
        vector<ll> f(n + 1, 1);
        f[1] = 1;
        for (int i = 2; i <= n; i++)
        {
            f[i] = f[i - 1] + f[i - 2];
        }

        for (int i = 0; i < m; i++)
        {
            ll l, w, h;
            cin >> l >> w >> h;
            bool ans = true;
            if (f[n] + f[n - 1] > h)
            {
                // ek edge case aa sakta hai ki tum baki bache hue jameen pe rakh do
                // ki tum side me rakh do bada bada wala.. second biggest
                ans = false;
                if ((f[n] + f[n - 1] <= l || f[n] + f[n - 1] <= w) && f[n] <= h)
                {
                    ans = true;
                }
            }
            if (f[n] > l || f[n] > w)
            {
                ans = false;
            }
            if (ans)
            {
                cout << 1;
            }
            else
            {
                cout << 0;
            }
        }
        cout << nl;
    }
}