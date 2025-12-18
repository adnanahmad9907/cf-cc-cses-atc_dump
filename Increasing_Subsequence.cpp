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
        vector<ll> brr;
        brr.push_back(arr[0]);
        int in = 0;
        for (int i = 1; i < n; i++)
        {
            if (arr[i] > brr[in])
            {
                brr.push_back(arr[i]);
                in++;
            }
            else
            {
                int it = lower_bound(brr.begin(), brr.end(), arr[i]) - brr.begin();
                brr[it] = arr[i];
            }
        }
        cout << in + 1 << nl;
    }
}