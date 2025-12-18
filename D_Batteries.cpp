/**
 *    author:  adnanahmad
 *    created: 2025.10.05 23:35:29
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

signed main()
{
    IO;
    ll t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;
        ll a = 0;
        for (int size = 1; size <= n; size++)
        {
            for (int i = 1; i + size <= n; i++)
            {
                cout << i << " " << i + size << nl;
                cout.flush();
                cin >> a;
                if (a == 1)
                    break;
            }
            if (a == 1)
            {
                break;
            }
        }
    }
}