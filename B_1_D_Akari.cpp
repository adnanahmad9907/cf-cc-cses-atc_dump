/**
 *    author:  adnanahmad
 *    created: 2025.07.26 17:35:30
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
        string ans = s;
        bool ba = true;
        int n = s.size();
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '.' && ba)
            {
                ans[i] = 'o';
                ba = false;
            }
            if (s[i] == '#')
            {
                ba = true;
            }
        }
        cout << ans << nl;
    }
}