/**
 *    author:  adnana
 * hmad
 *    created: 2025.07.29 10:08:07
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
ll max_subarray_len_with_sum_le_k(vector<ll> &arr, ll k)
{
    ll n = arr.size();
    ll l = 0, sum = 0, ans = 0;

    for (ll r = 0; r < n; ++r)
    {
        sum += arr[r];
        while (sum > k && l <= r)
        {
            sum -= arr[l++];
        }
        if (sum <= k)
            ans = max(ans, r - l + 1);
    }

    return ans;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        ll kk;
        cin >> kk;
        vector<vector<ll>> arr(n, vector<ll>(m, 0));
        for (ll i = 0; i < n; i++)
        {
            for (ll j = 0; j < m; j++)
            {
                cin >> arr[i][j];
            }
        }
        // basic solution check for all subarray-- (n*m)^3
        // updated one use 2d prefix array  -- (n*m)*2+(n*m) for building prefix array
        // our solution n*m*n
        // so what we are doing is we i 0-->n horizantal line for(ll k=i;k<n;k++) for all possible horrizantal line we will be having prefix sum we can use that with sliding window to get max subarray in o(m)
        ll ans = 0;
        for (ll i = 0; i < n; i++)
        {
            vector<ll> pre(m, 0);
            for (ll j = i; j < n; j++)
            {
                for (ll k = 0; k < m; k++)
                {
                    pre[k] += arr[j][k];
                }

                ll m1 = max_subarray_len_with_sum_le_k(pre, kk);
                ans = max(ans, m1 * (j - i + 1));
            }
        }
        cout << ans << nl;
    }
}