/**
 *    author:  adnanahmad
 *    created: 2025.08.31 14:08:16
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
        vector<vector<ll>> arr(10, vector<ll>(10, 0));
        bool ans = true;
        for (int i = 0; i < n; i++)
        {
            ll d, l, r, c;
            cin >> d >> l >> r >> c;
            r--;
            c--;
            if (d == 0)
            {
                for (int j = 0; j < l; j++)
                {
                    if (c + j >= 10)
                    {
                        // cout << "a";
                        ans = false;
                        break;
                    }
                    // cout << c + i << nl;
                    // // cout << "a";
                    arr[r][c + j]++;
                }
            }
            else
            {
                for (int j = 0; j < l; j++)
                {
                    if (r + j >= 10)
                    {
                        // cout << "A";
                        ans = false;
                        break;
                    }

                    arr[r + j][c]++;
                }
            }
            if (!ans)
            {
                break;
            }
        }
        for (auto i : arr)
        {
            for (auto j : i)
            {
                if (j >= 2)
                {
                    ans = false;
                }
            }
        }
        if (ans)
        {
            cout << "Y" << nl;
        }
        else
        {
            cout << "N" << nl;
        }
    }
}