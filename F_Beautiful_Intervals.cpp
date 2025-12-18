/**
 *    author:  adnanahmad
 *    created: 2025.10.17 23:56:29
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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        vector<pair<ll, ll>> arr(m);
        for (int i = 0; i < m; i++)
        {
            cin >> arr[i].first >> arr[i].second;
        }
        // now lets say we did linear sweep
        // lets say koi jagah bach gai jaha par koi segment nahi hai put 0 there and all set!!!!
        // lets say nahi hai aisi koi jagah then what we will do ?? we should find the place such that aise interval
        // kya ham chutiya hai jo upar wali statment ko correct maan rahe hai we should try to put more and more 0
        // lets say we find a i s.t. brr[i]==m now simply put that
    }
}