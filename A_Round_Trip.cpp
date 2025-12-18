/**
 *    author:  adnanahmad
 *    created: 2025.10.30 22:06:23
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NUint);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

signed main()
{
    IO;
    int t = 1;
    cin >> t;
    for (int z = 0; z < t; z++)
    {
        int a;
        cin >> a;
        int x;
        cin >> x;
        int d;
        cin >> d;
        int n;
        cin >> n;
        string s;
        cin >> s;
        int ans = 0;
        for (auto i : s)
        {
            // debug(ans);
            if (a < x)
            {
                ans++;
            }
            else
            {
                if (i == '1')
                {
                    ans++;
                    a = a - d;
                }
            }
        }
        // debug(s);
        cout << ans << nl;
    }
}