/**
 *    author:  adnanahmad
 *    created: 2025.11.09 13:21:02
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll ans1 = 0, ans2 = 0;
        vector<ll> pre(n + 1);
        pre[0] = 0;
        for (int i = 1; i <= n; i++)
        {
            pre[i] = pre[i - 1] + arr[i - 1];
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n - 1; j++)
            {
                ll s1 = pre[i + 1];
                ll s2 = pre[j + 1] - pre[i + 1];
                ll s3 = pre[n] - pre[j + 1];
                if (s1 % 3 == s2 % 3 && s1 % 3 == s3 % 3)

                {
                    ans1 = i + 1;
                    ans2 = j + 1;
                    break;
                }
                else if (s1 % 3 != s2 % 3 && s1 % 3 != s3 % 3 && s2 % 3 != s3 % 3)
                {
                    ans1 = i + 1;
                    ans2 = j + 1;
                    break;
                }
            }
            if (ans1 != 0)
            {
                break;
            }
        }
        cout << ans1 << " " << ans2 << nl;
    }
}