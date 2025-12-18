/**
 *    author:  adnanahmad
 *    created: 2025.10.05 22:19:50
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

        ll k;
        cin >> k;
        if ((n * n - k) == 1)
        {
            cout << "NO" << nl;
            continue;
        }
        vector<string> ans(n, string(n, 'L'));
        ll rem = n * n - k;
        for (int i = 0; i < n; i++)
        {
            ans[i][0] = 'R';
        }
        if (rem <= n)
        {
            ll cnt = 0;
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if (cnt == k)
                    {
                        break;
                    }
                    else
                    {
                        cnt++;
                        ans[i][j] = 'U';
                    }
                }
                if (cnt == k)
                {
                    break;
                }
            }
            for (int i = 0; i < n; i++)
            {

                if (ans[n - 1][i] != 'U')
                {
                    ans[n - 1][i] = 'R';
                    break;
                }
            }
        }
        else
        {
            // cout <<"A";
            ll cnt = 0;
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if (cnt == k)
                    {
                        ans[i][j] = 'D';
                    }
                    else
                    {
                        cnt++;
                        ans[i][j] = 'U';
                    }
                }
                if (cnt == k)
                {
                    break;
                }
            }
        }
        cout << "YES" << nl;
        for (auto i : ans)
        {
            cout << i << nl;
        }
    }
}