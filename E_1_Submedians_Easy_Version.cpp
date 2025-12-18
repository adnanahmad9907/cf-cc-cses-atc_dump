/**
 *    author:  adnanahmad
 *    created: 2025.07.28 10:52:29
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
bool checker(vector<ll> arr, ll k, ll m)
{
    ll n = arr.size();
    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= m)
        {
            arr[i] = 1;
        }
        else
        {
            arr[i] = -1;
        }
    }
    vector<ll> pre(n + 1, 0);
    pre[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        pre[i] = pre[i - 1] + arr[i - 1];
    }
    ll mi = pre[0];
    bool ba = false;
    for (int i = k; i <= n; i++)
    {
        if (pre[i] - mi >= 0)
        {
            ba = true;
            break;
        }
        mi = min(pre[i - k + 1], mi);
    }
    return ba;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        ll k;

        cin >> n >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll l = 1;
        ll ans = 1;
        ll r = n;
        while (l <= r)
        {

            ll m = l + r;
            m >>= 1;
            bool ba = checker(arr, k, m);
            if (ba)
            {
                ans = max(ans, m);
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }
        }
        cout << ans << " ";
        // find l and r
        for (int i = 0; i < n; i++)
        {
            if (arr[i] >= ans)
            {
                arr[i] = 1;
            }
            else
            {
                arr[i] = -1;
            }
        }
        vector<ll> pre(n + 1, 0);
        pre[0] = 0;
        for (int i = 1; i <= n; i++)
        {

            pre[i] = pre[i - 1] + arr[i - 1];
        }
        ll mi = pre[0];
        l = 1;
        for (int i = k; i <= n; i++)
        {
            if (pre[i] - mi >= 0)
            {
                r = i;
                break;
            }
            if (pre[i - k + 1] < mi)
            {
                mi = pre[i - k + 1];
                l = i - k + 2;
            }
        }
        cout << l << " " << r << nl;
        // l = 0;
    }
}