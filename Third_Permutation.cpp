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
        vector<ll> brr(n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
            brr[i]--;
        }
        if (n == 2)
        {
            cout << "IMPOSSIBLE" << nl;
            continue;
        }
        for (int i = 0; i < n; i++)
        {
            cout << arr[brr[i]] << " ";
        }
    }
}