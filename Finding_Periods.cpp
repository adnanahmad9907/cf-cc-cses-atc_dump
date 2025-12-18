/**
 *    author:  adnanahmad
 *    created: 2025.07.26 15:39:29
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
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        string s;
        cin >> s;
        ll n = s.size();
        vector<ll> arr = z_f(s);
        arr[0] = n;
        vector<ll> ans;
        for (int i = 1; i < n; i++)
        {
            if (arr[i] == n - i)
            {
                ans.push_back(i);
            }
        }
        ans.push_back(n);
        for (auto i : ans)
        {
            cout << i << " ";
        }
    }
}