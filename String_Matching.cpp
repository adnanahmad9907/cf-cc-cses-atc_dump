/**
 *    author:  adnanahmad
 *    created: 2025.07.26 13:42:12
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
vector<ll> z_f(string s)
{
    ll n = s.size();
    vector<ll> z(n);
    ll l = 0, r = 0;
    for (ll i = 1; i < n; i++)
    {
        if (i <= r)
            z[i] = min(r - i + 1, z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]])
            z[i]++;
        if (i + z[i] - 1 > r)
            l = i, r = i + z[i] - 1;
    }
    return z;
}
vector<ll> kmp(string s)
{
    // knuth morris prat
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        string s;
        cin >> s;
        string t;
        cin >> t;
        ll n = t.size();
        t += '#';
        t += s;
        vector<ll> arr = z_f(t);
        ll ans = 0;
        for (ll i = n; i < t.size(); i++)
        {
            if (arr[i] == n)
            {
                ans++;
            }
        }
        cout << ans << nl;
    }
}