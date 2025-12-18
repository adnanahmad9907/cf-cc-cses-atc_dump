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
        ll a, b;
        cin >> a >> b;
        ll g = __gcd(a, b);
        if (g > 1)
        {
            cout << 0 << nl;
            continue;
        }
        if (__gcd(a + 1, b) > 1 || __gcd(a, b + 1) > 1)
        {

            cout << 1 << nl;
            continue;
        }
        else
        {
            cout << 2 << nl;
        }
    }
}