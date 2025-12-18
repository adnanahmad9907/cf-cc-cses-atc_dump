/**
 *    author:  adnanahmad
 *    created: 2025.08.24 21:38:10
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
        // isnt something like house robber
        // certainly a dp problem.......
        // lun sa soltn hoga if we go from simple buttom and sum-n+1.. obv we can do better but how
        ll ans = accumulate(arr.begin(), arr.end(), 0);
        vector<vector<ll>> dp(n, vector<ll>(2, 0));
        dp[n - 1][0] = arr[n - 1] - 1;
        dp[n - 1][1] = arr[n - 1];
        for (ll i = n - 2; i >= 0; i--)
        {
            // 0 means not drop

            dp[i][0] = arr[i] - 1 + min(dp[i + 1][0], dp[i + 1][1]);
            if (i == 0)
            {
                x dp[i][0] = arr[i] + min(dp[i + 1][0], dp[i + 1][1]);
            }
            // 1 means iski maa chod rha hu
            dp[i][1] = arr[i] - min(arr[i + 1], i) + dp[i + 1][0] + 1;
        }

        ans = min(dp[0][1], dp[0][0]);
        cout << ans << nl;
        
        // cout << ans -1+<< nl;
        // cout << dp[0][0] << " " << dp[0][1] << nl;
    }
}