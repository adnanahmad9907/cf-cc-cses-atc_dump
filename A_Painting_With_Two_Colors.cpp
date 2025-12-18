/**
 *    author:  adnanahmad
 *    created: 2025.08.26 20:11:40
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
        ll a, b;
        cin >> a >> b;
        bool ans = true;
        if (a > b)
        {
            if (a % 2 != b % 2)
            {
                ans = false;
            }
        }
        if (b % 2 != n % 2)
        {
            ans = false;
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