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
        ll a, x, y;
        cin >> a >> x >> y;
        bool ans = false;
        for (int i = 0; i <= 102; i++)
        {
            if (abs(x - i) < abs(x - a) && abs(y - i) < abs(y - a))
            {
                // cout << i << nl;
                ans = true;
                break;
            }
        }
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}