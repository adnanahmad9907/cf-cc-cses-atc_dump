/**
 *    author:  adnanahmad
 *    created: 2025.07.23 20:07:02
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

        ll k;
        cin >> k;
        vector<ll> arr(n);
        ll sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            sum += arr[i];
        }
        sort(arr.begin(), arr.end());
        ll mi1 = arr[0];
        ll mi2 = arr[1];
        while (mi2 > mi1 + 1)
        {
            mi2 = (mi1 + mi2 + 1) / 2;
            k--;
            sum += mi2;
            if (k == 0)
            {
                break;
            }
        }
        sum += k * mi2;
        cout << sum << nl;
    }
}