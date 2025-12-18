/**
 *    author:  adnanahmad
 *    created: 2025.10.18 14:49:54
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;
        string s;
        cin >> s;
        ll val = 0, var = 0;
        ll cnt = 0;
        for (auto i : s)
        {
            if (i == '0')
            {
                val++;
            }
            else if (i == '1')
            {
                var++;
            }
            else
            {
                cnt++;
            }
        }
        string ans(n, '+');
        for (int i = 0; i < val; i++)
        {
            ans[i] = '-';
        }
        for (int i = 0; i < var; i++)
        {
            ans[n - i - 1] = '-';
        }
        for (int i = 0; i < cnt; i++)
        {
            if (ans[i + val] == '+')
            {
                ans[i + val] = '?';
            }
            if (ans[n - var - i - 1] == '+')
            {
                ans[n - var - i - 1] = '?';
            }
        }
        if (cnt >= n - var - val)
        {
            for (auto &i : ans)
            {
                i = '-';
            }
        }
        cout << ans << nl;
    }
}