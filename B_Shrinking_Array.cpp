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
        ll last = arr[0];
        int ans = -1;
        for (int i = 1; i < n; i++)
        {
            if (abs(arr[i] - last) <= 1)
            {
                ans = 0;
                break;
            }
            last = arr[i];
        }
        if (ans == 0)
        {
            cout << 0 << nl;
            continue;
        }
        for (int i = 0; i < n - 1; i++)
        {
            ll mi = min(arr[i], arr[i + 1]);
            ll ma = max(arr[i], arr[i + 1]);
            if (i - 1 >= 0)
            {
                if (mi <= arr[i - 1] && arr[i - 1] <= ma)
                {
                    ans = 1;
                    break;
                }
            }
            if (i + 2 < n)
            {
                if (mi <= arr[i + 2] && arr[i + 2] <= ma)
                {
                    ans = 1;
                    break;
                }
            }
        }
        if (ans == 1)
        {
            cout << 1 << nl;
        }
        else
        {
            cout << -1 << nl;
        }
    }
}