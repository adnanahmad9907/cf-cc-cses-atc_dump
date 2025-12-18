/**
 *    author:  adnanahmad
 *    created: 2025.08.17 15:17:38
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        string s;
        cin >> s;
        for (char c : s)
        {
            if (c == '.')
                break;
            cout << c;
        }
        cout << nl;
    }
}