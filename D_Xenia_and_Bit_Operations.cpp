// Created by Adnan Ahmad
// Created on 2025-07-17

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
        ll m;
        cin >> m;
        vector<vector<ll>> arr(n + 1);
        arr[0].assign((1 << n), 0);
        for (int i = 0; i < (1 << n); i++)
        {
            cin >> arr[0][i];
        }
        // cout << (1 << n) << nl;
        bool ba = true;
        for (int i = 1; i < n + 1; i++)
        {
            arr[i].assign(1 << (n - i), 0);
            // cout << "a";
            // cout << arr[i].size() << nl;
            for (int j = 0; j < (1 << (n - i)); j++)
            {
                int val;
                if (ba)
                {
                    val = arr[i - 1][2 * j] | arr[i - 1][2 * j + 1];
                    // ba = ba ^ 1;
                }
                else
                {
                    val = arr[i - 1][2 * j] ^ arr[i - 1][2 * j + 1];
                    // ba = ba ^ 1;
                }
                arr[i][j] = val;
                // cout << "A";
            }
            ba = ba ^ 1;
        }
        // for (auto i : arr)
        // {
        //     for (auto j : i)
        //     {
        //         cout << j << " ";
        //     }
        //     cout << nl;
        // }

        // 4 6 4 5
        // 6 5
        // 1 1
        // 2 6 3 5
        // 6 7
        // 4 6 3 5

        // 4 6 4 5
        // 6 5
        // 3
        // cout << (6 ^ 5) << nl;
        while (m--)
        {
            ll ind, val;
            cin >> ind >> val;
            ind--;
            ll old = arr[0][ind];
            arr[0][ind] = val;
            bool ba = true;
            for (int i = 1; i < n + 1; i++)
            {
                ll par = ind / 2;
                ll j = par;
                ind = par;
                int val;
                if (ba)
                {
                    val = arr[i - 1][2 * j] | arr[i - 1][2 * j + 1];
                    ba = ba ^ 1;
                }
                else
                {
                    // cout << "a";
                    val = arr[i - 1][2 * j] ^ arr[i - 1][2 * j + 1];
                    ba = ba ^ 1;
                }
                arr[i][j] = val;
                // cout << "hello" << i << " " << j << nl;
            }
            cout << arr[n][0] << nl;
            // for (auto i : arr)
            // {
            //     for (auto j : i)
            //     {
            //         cout << j << " ";
            //     }
            //     cout << nl;
            // }
            // cout << nl;

            // cout << "debugger" << nl;
        }
    }
}