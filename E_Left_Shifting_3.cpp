/**
 *    author:  adnanahmad
 *    created: 2025.09.28 14:07:07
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
vector<ll> kmp(string s)
{
    // knuth morris pratt
    ll n = (ll)s.length();
    vector<ll> kmp(n);
    for (ll i = 1; i < n; i++)
    {
        ll j = kmp[i - 1];
        while (j > 0 && s[i] != s[j])
            j = kmp[j - 1];
        if (s[i] == s[j])
            j++;
        kmp[i] = j;
    }
    return kmp;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    string a = "nanjing";
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;
        string s;
        cin >> s;
        s += s;
        s = a + '#' + s;
        ll shift = 0;
        ll l = a.size() + 1;
        ll r = a.size() + 1;
        vector<ll> arr = kmp(s);
        ll cnt = 0;
        ll ans = 0;
        for (int i = 0; i <= n - a.size(); i++)
        {
            if (arr[l + i] == a.size())
            {
                cnt++;
            }
        }
        r = a.size() + 1 + n;
        ans = max(cnt, ans);
        while (shift <= k && r < s.size())
        {
            if (arr[r])
        }
    }
}