/**
 *    author:  adnanahmad
 *    created: 2025.08.21 20:25:13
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
        string a;
        cin >> a;
        ll m;
        cin >> m;
        string b;
        cin >> b;
        string s;
        cin >> s;
        for (int i = 0; i < m; i++)
        {
            if (s[i] == 'V')
            {
                a = b[i] + a;
            }
            else
            {
                a += b[i];
            }
        }
        cout << a << nl;
    }
}