/**
 *    author:  adnanahmad
 *    created: 2025.08.16 17:30:53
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
        if (s == "red")
        {
            cout << "SSS" << nl;
        }
        else if (s == "blue")
        {
            cout << "FFF" << nl;
        }
        else if (s == "green")
        {
            cout << "MMM" << nl;
        }
        else
        {
            cout << "Unknown" << nl;
        }
    }
}