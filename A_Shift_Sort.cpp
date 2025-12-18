/**
 *    author:  adnanahmad
 *    created: 2025.09.09 20:06:26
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
        string s;
        cin >> s;
        ll cnt = 0;
        for (auto i : s)
        {
            if (i == '0')
            {
                cnt++;
            }
        }
        ll cnt2 = 0;
        for (int i = 0; i < cnt; i++)
        {
            if (s[i] == '1')
            {
                cnt2++;
            }
        }
        // cout << (cnt2 + 1) / 2 << nl;
        cout << cnt2 << nl;
    }
}