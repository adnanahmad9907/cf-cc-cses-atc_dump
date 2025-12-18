/**
 *    author:  adnanahmad
 *    created: 2025.10.30 22:10:35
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
        vector<string> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
        ll cnt = 0;
        for (auto i : arr)
        {
            for (auto j : i)
            {
                cnt += (j == '#');
            }
        }
        if (cnt == 4)
        {
            // check for square
            bool ba = 0;
            for (int i = 0; i < n - 1; i++)
            {
                for (int j = 0; j < n - 1; j++)
                {
                    if (arr[i][j] == '#' && arr[i + 1][j] == '#' && arr[i][j + 1] == '#' && arr[i + 1][j + 1] == '#')
                    {
                        ba = true;
                    }
                }
            }
            if (ba)
            {
                cout << "YES" << nl;
                continue;
            }
        }
        int i, j;
        bool br = 0;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                // cout << "a";
                if (arr[i][j] == '#')
                {
                    br = 1;
                    break;
                }
            }
            if (br)
            {
                break;
            }
        }
        if ((i == n) && (j == n))
        {
            // cout << z << nl;
            cout << "YES" << nl;
            continue;
        }
        // cout << "NO" << nl;
        // // do 4 way jigzagging
        // // we need to go down side y=x side or y=-x side
        // // now we have some loda lassan we need to go y=-x optimally
        ll cnt2 = 0;
        ll si = i, sj = j;
        bool ba = 0;
        while (i < n && j < n)
        {
            if (arr[i][j] == '#')
            {
                cnt2++;
            }
            if (ba)
            {
                i++;
            }
            else
            {
                j++;
            }
            ba = ba ^ 1;
        }
        if (cnt2 == cnt)
        {
            cout << "YES" << nl;
            continue;
        }
        cnt2 = 0;
        i = si;
        j = sj;
        ba = 1;
        while (i < n && j < n)
        {
            if (arr[i][j] == '#')
            {
                cnt2++;
            }
            if (ba)
            {
                i++;
            }
            else
            {
                j++;
            }
            ba = ba ^ 1;
        }
        if (cnt2 == cnt)
        {
            cout << "YES" << nl;
            continue;
        }
        br = 0;
        for (i = 0; i < n; i++)
        {
            for (j = n - 1; j >= 0; j--)
            {
                if (arr[i][j] == '#')
                {
                    br = 1;
                    break;
                }
            }
            if (br)
            {
                break;
            }
        }
        // debug(i, j);
        cnt2 = 0;
        si = i, sj = j;
        ba = 0;
        while (i < n && j >= 0)
        {
            // debug(i, j);
            if (arr[i][j] == '#')
            {
                cnt2++;
            }
            if (ba)
            {
                i++;
            }
            else
            {
                j--;
            }
            ba = ba ^ 1;
        }
        // debug(cnt2);
        if (cnt2 == cnt)
        {
            cout << "YES" << nl;
            continue;
        }
        cnt2 = 0;
        i = si;
        j = sj;
        ba = 1;
        while (i < n && j >= 0)
        {
            if (arr[i][j] == '#')
            {
                cnt2++;
            }
            if (ba)
            {
                i++;
            }
            else
            {
                j--;
            }
            ba = ba ^ 1;
        }
        if (cnt2 == cnt)
        {
            cout << "YES" << nl;
            continue;
        }
        cout << "NO" << nl;
    }
}
