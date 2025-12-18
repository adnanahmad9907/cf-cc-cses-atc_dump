/**
 *    author:  adnanahmad
 *    created: 2025.09.29 19:37:58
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
        ll m;
        cin >> m;
        ll k;
        cin >> k;
        vector<string> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        bool ans = false;
        vector<pair<int, int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        for (int l = 1; l <= k; l++)
        {
            vector<vector<bool>> vis(n, vector<bool>(m, 0));
            queue<pair<ll, ll>> q;

            if ((!vis[0][0]) && ((arr[0][0] == '.') || (arr[0][0] == '0' + l)))
            {
                vis[0][0] = 1;
                q.push({0, 0});
            }

            while (!q.empty())
            {
                auto a = q.front();
                q.pop();
                // if (i == n - 1 && j == m - 1)
                // {
                //     ans true;
                // }
                int in = a.first;
                int jn = a.second;
                if (in == n - 1 && jn == m - 1)
                {
                    ans = true;
                }
                for (auto d : dir)
                {
                    int i = in + d.first;
                    int j = jn + d.second;
                    if (i < 0 || i >= n)
                    {
                        continue;
                    }
                    if (j < 0 || j >= m)
                    {
                        continue;
                    }
                    if ((!vis[i][j]) && ((arr[i][j] == '.') || (arr[i][j] == '0' + l)))
                    {
                        vis[i][j] = 1;
                        q.push({i, j});
                    }
                }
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