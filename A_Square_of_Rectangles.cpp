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
        vector<ll> arr(3);
        vector<ll> brr(3);
        for (int i = 0; i < 3; i++)
        {
            cin >> arr[i];
            cin >> brr[i];
        }
        ll area = 0;
        for (int i = 0; i < 3; i++)
        {
            area += arr[i] * brr[i];
        }
        ll b = sqrt(area);
        bool ans = true;
        if (b * b != area)
        {
            // ans = false;
            cout << "NO" << nl;
            continue;
        }
        ans = false;

        if (arr[0] == arr[1] && arr[1] == arr[2] && arr[0] == b)
        {
            if (brr[0] + brr[1] + brr[2] == b)
            {
                ans = true;
            }
        }
        else if (brr[0] == brr[1] && brr[1] == brr[2] && brr[0] == b)
        {
            if (arr[0] + arr[1] + arr[2] == b)
            {
                ans = true;
            }
        }
        else if (arr[0] == b && arr[1] + arr[2] == b && brr[0] + brr[1] == brr[0] + brr[2] && brr[0] + brr[1] == b)
        {
            ans = true;
        }
        else if (brr[0] == b && brr[1] + brr[2] == b && arr[0] + arr[1] == arr[0] + arr[2] && arr[0] + arr[1] == b)
        {
            ans = true;
        }
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}