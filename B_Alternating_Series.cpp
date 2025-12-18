/**
 *    author:  adnanahmad
 *    created: 2025.08.10 20:37:54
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
        vector<ll> arr(n, 0);
        ll sum = 0;
        // if (n == 2)
        // {
        //     cout << -1 << " " << 2 << nl;
        //     continue;
        // }
        for (int i = 0; i < n; i += 2)
        {
            arr[i] = -1;
            sum += -1;
        }
        ll last = 0;
        for (int i = 1; i < n; i += 2)
        {
            arr[i] = 3;
            sum += 2;
            last = i;
        }
        if (last == n - 1)
        {
            arr[last] = 2;
        }

        for (auto i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}