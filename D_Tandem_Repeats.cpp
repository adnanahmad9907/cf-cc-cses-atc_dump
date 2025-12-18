/**
 *    author:  adnanahmad
 *    created: 2025.07.28 19:26:17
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

        while (i + z[i] < n)
        {
            char a = s[z[i]];
            char b = s[i + z[i]];
            if (a == '#' || b == '#')
                break;
            if (a == b || a == '?' || b == '?')
                z[i]++;
            else
                break;
        }

        if (i + z[i] - 1 > r)
            l = i, r = i + z[i] - 1;
    }
    return z;
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;

    for (ll z = 0; z < t; z++)
    {
        string s;
        cin >> s;
        int n = s.size();
        ll ans = 0;
        for (int i = 1; i < n; i++)
        {
            string a = s.substr(i, n - i);
            string b = s.substr(0, i);
            // cout << b << " " << a << nl;
            reverse(a.begin(), a.end());
            reverse(b.begin(), b.end());
            //
            b += '#';
            b += a;
            vector<ll> arr = z_f(b);
            if (i == 2)
            {
                for (auto a : arr)
                {
                    cout << a << " ";
                }
                cout << b << nl;
                cout << nl;
                cout << i << nl;
            }
            for (int j = i + 1; j < arr.size(); j++)
            {
                if (j + arr[j] == arr.size())
                {
                    ans = max(ans, arr[j]);
                }
            }
            // if (i == 4)
            // cout << "Aaa" << ans << nl;
            // cout << "a" << ans << nl;
        }
        cout << 2 * ans << nl;
    }
}