// Created by Adnan Ahmad
// Created on 2025-07-18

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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll ans = 0;
        for (int i = 0; i < 62; i++)
        {
            ll var = 1LL << (i + 1);
            ll cnt = 1LL << i;

            ans += (n / var) * cnt;

            ll var2 = n % var;
            ans += max(0LL, var2 - cnt + 1);
        }

        cout << ans << nl;
    }
}
