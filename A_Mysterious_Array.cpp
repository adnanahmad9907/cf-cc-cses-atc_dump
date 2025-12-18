/**
 *    author:  adnanahmad
 *    created: 2025.08.30 14:56:49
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
        vector<ll> arr(n);

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        if (n == 1)
        {
            cout << 0 << nl;
            continue;
        }
        if (n == 2)
        {
            cout << arr[0] / 2 << nl;
            continue;
        }
        ll cnt = 0;
        ll ans = 0;
        cnt += arr[0] / 2;
        ans += cnt;
        for (int i = 1; i < n - 2; i++)
        {
            if (arr[i] & 1)
            {
                if (cnt > 0)
                {
                    cnt--;
                    arr[i]++;
                }
            }
            cnt += arr[i] / 2;
            ans += arr[i] / 2;
        }
        arr[n - 2] += cnt;
        ans += arr[n - 2] / 2;
        cout << ans << nl;
    }
}