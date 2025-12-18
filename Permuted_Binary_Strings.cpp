/**
 *    author:  adnanahmad
 *    created: 2025.11.23 06:07:03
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
        ll n;
        cin >> n;
        vector<set<ll>> choice(n + 1);
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                choice[i].insert(j);
            }
        }
        ll temp = n;
        ll cnt = 0;
        while (temp)
        {
            cnt++;
            temp >>= 1;
        }
        for (int i = 0; i < cnt; i++)
        {
            string query(n, '0');
            for (int j = 1; j <= n; j++)
            {
                if (j & (1 << i))
                {
                    query[j - 1] = '1';
                }
            }
            cout << "? " << query << nl;
            cout.flush();
            string s;
            cin >> s;
            for (int v = 1; v <= n; v++)
            {
                if (s[v - 1] == '1')
                {
                    for (int j = 1; j <= n; j++)
                    {
                        if (!(j & (1 << i)))
                            choice[j].erase(v);
                    }
                }
                else
                {
                    for (int j = 1; j <= n; j++)
                    {
                        if (j & (1 << i))
                            choice[j].erase(v);
                    }
                }
            }
        }
        cout << "! ";
        vector<pair<ll, ll>> arr;
        for (int j = 1; j <= n; j++)
        {

            // cout << *choice[j].rbegin() << " ";
            arr.push_back({*choice[j].rbegin(), j});
        }
        sort(arr.begin(), arr.end());
        for (auto i : arr)
        {
            cout << i.second << " ";
        }
        cout << nl;

        // cout << nl;
    }
}