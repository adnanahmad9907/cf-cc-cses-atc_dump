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
        ll mi = INT_MAX;
        ll ma = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            ma = max(ma, arr[i]);
            mi = min(mi, arr[i]);
        }
        ll ans = 0;
        for (ll i = mi; i <= ma; i++)
        {

            ll var = 0;
            for (auto j : arr)
            {
                var += min(j, i) * 50;
                var -= i * 30;
            }
            ans = max(ans, var);
        }
        cout << ans << nl;
    }
}
