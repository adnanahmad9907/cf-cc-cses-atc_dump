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
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            // if (arr[i] == 1 && arr[i - 1] == 0 && arr[i + 1])
            if (arr[i] == 0)
            {
                cnt++;
            }
        }
        if (cnt == 0)
        {
            cout << "YES" << nl;
            continue;
        }
        bool ans = false;
        for (int i = 0; i < n - 1; i++)
        {
            if (arr[i] == 0 && arr[i + 1] == 0)
            {
                ans = true;
            }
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