/**
 *    author:  adnanahmad
 *    created: 2025.10.04 14:50:40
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
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        int rt, rj;
        double st, sj;
        cin >> rt >> rj >> st >> sj;

        double vT = (rt - 1) / st;
        double vJ = (rj - 1) / sj;

        if (fabs(vT - vJ) < 1e-9)
        {
            cout << "SAME" << nl;
        }
        else if (vT < vJ)
        {
            cout << "TAOYUAN" << nl;
        }
        else
        {
            cout << "JAKARTA" << nl;
        }
    }
}