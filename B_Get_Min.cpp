/**
 *    author:  adnanahmad
 *    created: 2025.08.16 17:35:16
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
        ll n;
        cin >> n;
        multiset<ll> ms;
        for (int i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            if (a == 1)
            {
                cin >> a;
                ms.insert(a);
            }
            else
            {
                auto it = ms.begin();
                cout << *it << nl;
                ms.erase(it);
            }
        }
    }
}