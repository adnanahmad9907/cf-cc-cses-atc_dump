/**
 *    author:  adnanahmad
 *    created: 2025.10.25 15:54:13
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
        string ans = "";
        vector<ll> arr(n + 1, 1);
        ll bit = 64 - __builtin_clzll(n);
        // cout << bit << nl;
        for (int i = 1; i <= bit; i++)
        {
            ll cnt0 = 0;
            ll cnt1 = 0;
            ll query = 1 << (i - 1);
            ll a;
            ll actual0 = 0;
            ll actual1 = 0;
            vector<ll> var(n + 1, -1);
            for (int j = 1; j < n; j++)
            {
                if (arr[j] == 0)
                {
                    continue;
                }
                cout << "? " << j << " " << query << nl;
                cout.flush();
                cin >> a;
                var[j] = a;
                if (a == 1)
                {
                    cnt1++;
                }
                else
                {
                    cnt0++;
                }
            }
            // debug(var);
            // for (auto i : var)
            // {
            //     cout << i << " " << "A";
            // }
            // cout << nl;
            for (int j = 1; j <= n; j++)
            {
                bool ba = true;
                for (int k = 0; k < ans.size(); k++)
                {
                    if ((ans[k] - '0') != ((j >> k) & 1))
                    {

                        ba = false;
                    }
                }
                ll size = ans.size();
                if (ba)
                {
                    // cout << "adnan" << j << nl;
                    if ((j >> size) & 1)
                    {
                        actual1++;
                    }
                    else
                    {
                        actual0++;
                    }
                }
            }

            int ba;
            // cout << actual0 << " " << actual1 << " " << cnt0 << " " << cnt1 << nl;
            if (actual0 == cnt0)
            {
                ba = 1;
            }
            else
            {
                ba = 0;
            }
            // cout << ba << nl;
            ans.push_back('0' + ba);
            for (int j = 0; j < n; j++)
            {
                if (var[j] == -1)
                {
                    continue;
                }
                if (var[j] == 1 - ba)
                {
                    // cout << "a";
                    arr[j] = 0;
                }
            }
            // for (auto i : arr)
            // {
            //     cout << i << " ";
            // }
            // cout << nl;
            continue;
        }
        ll final = 0;
        ll cnt = 1;
        for (auto i : ans)
        {
            if (i == '1')
            {
                final += cnt;
            }
            cnt = cnt * 2;
        }
        cout << "! " << final << nl;
        cout.flush();
    }
}