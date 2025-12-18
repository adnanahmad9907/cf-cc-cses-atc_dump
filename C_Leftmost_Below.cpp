/**
 *    author:  adnanahmad
 *    created: 2025.07.27 20:09:00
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll mi = arr[0];
        ll base = arr[0];
        bool ans = true;
        for (int i = 1; i < n; i++)
        {
            if (arr[i] < mi)
            {
                mi = arr[i];
                base = min(base, arr[i]);
                continue;
            }
            else
            {

                ll val = arr[i] - mi;
                if (val >= base)
                {
                    ans = false;
                }
                base = min(arr[i], base);
            }
        }
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}