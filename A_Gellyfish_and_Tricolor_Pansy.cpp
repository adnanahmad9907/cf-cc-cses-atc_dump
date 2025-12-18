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
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        if (min(a, c) >= min(b, d))
        {
            cout << "Gellyfish" << nl;
        }
        else
        {
            cout << "Flower" << nl;
        }
    }
}