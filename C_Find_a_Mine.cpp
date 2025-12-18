/**
 *    author:  adnanahmad
 *    created: 2025.07.23 13:07:59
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
        ll m;
        cin >> m;
        vector<ll> arr;
        vector<pair<ll, ll>> query = {{1, 1}, {n, m}, {1, m}};
        for (auto i : query)
        {
            cout << "? " << i.first << " " << i.second << nl;
            cout.flush();
            ll d;
            cin >> d;
            arr.push_back(d);
        }
        int in1;
        int in2;
        ll a = 0;
        ll b = 0;
        // if (arr[0] < arr[1])
        // {
        //     a = arr[0] + 2;
        // }
        // else
        // {
        //     // n-x+ m-y= arr[1]
        //     a = n + m - arr[1];
        // }
        // if (arr[2] > arr[3])
        // {
        //     // x-1+ m-y=arr[2]
        //     b = arr[2] + 1 - m;
        // }
        // else
        // {
        //     // in2 = 1;
        //     // y-1+n-x= arr[3];
        //     // x-y=n-1-arr[3]
        //     b = n - 1 - arr[3];
        // }
        b = arr[2] + 1 - m;
        a = arr[0] + 2;
        // we do have  3 equation now
        // we will convert this into x+y =a  and x-y =b;
        // cout << a << " " << b << nl / ;
        ll x1 = (a + b) / 2;
        ll y1 = (a - b) / 2;

        a = n + m - arr[1];
        ll x2 = (a + b) / 2;
        ll y2 = (a - b) / 2;
        if (x1 <= 0 || x1 > n || y1 <= 0 || y1 > m)
        {
            cout << '!' << " " << x2 << " " << y2 << nl;
            cout.flush();

            continue;
        }

        cout << '?' << " " << x1 << " " << y1 << nl;

        cout.flush();
        ll a1;
        cin >> a1;
        if (a1 == 0)
        {
            cout << '!' << " " << x1 << " " << y1 << nl;
            cout.flush();
        }
        else
        {
            cout << '!' << " " << x2 << " " << y2 << nl;
            cout.flush();
        }
    }
}