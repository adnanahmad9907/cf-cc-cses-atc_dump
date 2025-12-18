/**
 *    author:  adnanahmad
 *    created: 2025.08.04 02:37:16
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
        ll m;
        cin >> m;
        vector<ll> arr(m);
        for (int i = 0; i < m; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end(), greater<ll>());
        if (m == 1)
        {
            if (n > 1)
            {
                cout << -1 << nl;
                continue;
            }
            else
            {
                cout << arr[0] << nl;
                continue;
            }
        }
        else if (m == 2)
        {
        }
    }
}