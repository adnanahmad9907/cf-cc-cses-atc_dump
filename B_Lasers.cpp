/**
 *    author:  adnanahmad
 *    created: 2025.09.13 21:05:59
 **/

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
        ll m, x, y;
        cin >> m >> x >> y;
        for (int i = 0; i < n + m; i++)
        {
            cin >> x;
        }
        cout << n + m << nl;
    }
}