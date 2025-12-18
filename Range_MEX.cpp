/**
 *    author:  adnanahmad
 *    created: 2025.12.17 20:34:02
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
        ll k;
        cin >> n >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // now we need to find the optimal ans
        // now if it does not contains k
        bool ba = false;
        set<ll> st;
        ll ans = k + 1;
        for (auto i : arr)
        {
            if (i == k)
            {
                ba = true;
                st.clear();
            }
            if (i < k)
            {
                st.insert(i);
                ans = min(ans, k - (ll)st.size() + 1);
            }
        }
        cout << ans << nl;
    }
}