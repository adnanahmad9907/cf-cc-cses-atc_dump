#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 998244353;
void f(vector<ll> &arr, ll i, ll sum, ll ma, ll &ans)
{
    ll n = arr.size();
    if (i == n)
    {
        if (sum == 0)
        {
            return;
        }
        ll var;
        ll left = sum - ma;
        if (left >= ma)
        {
            var = (sum + 1) / 2;
        }
        else
        {
            var = left + (ma - left);
        }
        ans = (ans + var) % mod;
        return;
    }
    f(arr, i + 1, sum, ma, ans);
    f(arr, i + 1, sum + arr[i], max(ma, arr[i]), ans);
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {

        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        vector<ll> dp(50001, 0);
        dp[0] = 1;

        ll ans = 0;
        for (ll i = 0; i < n; i++)
        {
            for (ll j = 0; j <= 5000; j++)
            {
                if (dp[j] == 0)
                    continue;

                ll sum = j + arr[i];
                ll ma = arr[i];

                ll var;
                ll left = sum - ma;
                if (left >= ma)
                    var = (sum + 1) / 2;
                else
                    var = left + (ma - left);

                ans = (ans + 1LL * var * dp[j]) % mod;
            }
            for (ll j = 5000; j >= arr[i]; j--)
            {
                dp[j] = (dp[j] + dp[j - arr[i]]) % mod;
            }
        }

        cout << ans % mod << nl;
    }
}
