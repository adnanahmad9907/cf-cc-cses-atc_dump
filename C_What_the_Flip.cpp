/**
 *    author:  adnanahmad
 *    created: 2025.08.24 11:12:50
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
// #define IO                            \
//     ios_base::sync_with_stdio(false); \
//     cin.tie(NUint);
// typedef long long int;
const long long mod = 1e9 + 7;
// int f(int i, int k, int j, int k, vector<vector<vector<int>>> &dp)
// {

//     if (i == 0)
//     {
//         return 1;
//     }
//     if (dp[i][j + 1][k + 1] != -1)
//     {
//         return dp[i][j + 1][k + 1];
//     }
//     if (j == 0)
//     {
//         return dp[i][j + 1][k + 1] = f(i - 1, k, 1, 0, dp);
//     }
//     if (j == 1)
//     {
//         if (k == 1)
//         {
//             return dp[i][j + 1][k + 1] = (f(i - 1, k, 0, 1, dp)) % mod;
//         }
//         else
//         {
//             return dp[i][j + 1][k + 1] = (f(i - 1, k, 0, 1, dp) + f(i - 1, k, 1, 1, dp)) % mod;
//         }
//     }
//     return dp[i][j + 1][k + 1] = (f(i - 1, k, 0, j, dp) + f(i - 1, k, 1, k, dp)) % mod;
// }
signed main()
{
    // IO;
    int t = 1;
    cin >> t;
    vector<vector<vector<int>>> dp(1e6 + 2, vector<vector<int>>(3, vector<int>(3, -1)));
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            dp[0][i][j] = 1;
        }
    }
    for (int i = 1; i < 1e6 + 2; i++)
    {
        for (int j = -1; j < 2; j++)
        {
            for (int k = -1; k < 2; k++)
            {

                if (j == 0)
                {
                    dp[i][j + 1][k + 1] = dp[i - 1][1 + 1][0 + 1];
                }
                else if (j == 1)
                {
                    if (k == 1)
                    {
                        dp[i][j + 1][k + 1] = dp[i - 1][0 + 1][1 + 1];
                    }
                    else
                    {
                        dp[i][j + 1][k + 1] = (dp[i - 1][0 + 1][1 + 1] + dp[i - 1][1 + 1][1 + 1]) % mod;
                    }
                }
                else
                    dp[i][j + 1][k + 1] = (dp[i - 1][0 + 1][j + 1] + dp[i - 1][1 + 1][k + 1]) % mod;
            }
        }
    }
    for (int z = 0; z < t; z++)
    {
        int n;
        cin >> n;
        // cout << f(n, 0, -1, -1, dp) << nl;
        cout << dp[n][0][0] << nl;
    }
}