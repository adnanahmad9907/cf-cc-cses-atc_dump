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
        // how we can do this shitt we can skip one step everytime so eventually ham ek ko hata rahe honge
        ll cnt = 0;
        while (n)
        {
            n >>= 1;
            cnt++;
        }
        ll ans = (cnt - 1) * 2;
        ans += 3;
        cout << ans << nl;
    }
}