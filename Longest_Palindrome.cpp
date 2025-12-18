/**
 *    author:  adnanahmad
 *    created: 2025.07.26 16:04:26
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

// Manacher's Algorithm
vector<ll> manacher(string &s)
{
    string t = "#";
    for (char c : s)
    {
        t += c;
        t += '#';
    }
    ll n = t.size();
    vector<ll> p(n, 0);
    ll l = 0, r = 0;
    for (ll i = 1; i < n; ++i)
    {
        if (i < r)
            p[i] = max(0ll, min(r - i, p[l + r - i]));

        while (i + p[i] < n && i - p[i] >= 0 && t[i + p[i]] == t[i - p[i]])
            p[i]++;

        if (i + p[i] > r)
        {
            l = i - p[i];
            r = i + p[i];
        }
    }
    s = t;
    return p;
}

signed main()
{
    IO;
    ll t = 1;
    while (t--)
    {
        string s;
        cin >> s;
        string temp = s;
        vector<ll> p = manacher(s);
        ll n = s.size();

        ll ma = 0, in = 0;
        for (ll i = 0; i < n; i++)
        {
            if (p[i] > ma)
            {
                ma = p[i];
                in = i;
            }
        }
        ll start = (in - ma + 1) / 2;
        string ans = temp.substr(start, ma - 1);

        cout << ans << nl;
    }
}
