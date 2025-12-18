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
        ll x;
        cin >> x;
        vector<ll> arr(n);
        ll mi = INT_MAX, ma = -1;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            ma = max(arr[i], ma);
            mi = min(arr[i], mi);
        }
        cout << min(abs(ma - x), abs(mi - x)) + abs(ma - mi) << nl;
    }
}