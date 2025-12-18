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
        ll j, k;
        cin >> j >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        j--;
        if (k == 1)
        {
            int ma = *max_element(arr.begin(), arr.end());
            if (ma != arr[j])
            {
                cout << "NO" << nl;
                continue;
            }
        }
        cout << "YES" << nl;
    }
}