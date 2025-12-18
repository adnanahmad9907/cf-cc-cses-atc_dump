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
        vector<ll> arr1(n), arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr1[i];
        }
        vector<int> brr1(n, 0), brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> brr1[i];
        }
        for (int i = 0; i < n; i++)
        {
            if (!(i & 1))
            {
                arr[i] = arr1[i];
                brr[i] = brr1[i];
            }
            else
            {
                arr[i] = brr1[i];
                brr[i] = arr1[i];
            }
        }
        // for (int i = 0; i < n; i++)
        // {
        //     cout << arr[i] << " ";
        // }
        // cout << nl;
        // for (int i = 0; i < n; i++)
        // {
        //     cout << brr[i] << " ";
        // }
        // cout << nl;
        ll ans = 0;
        map<int, int> mp, mp2;
        for (int i = n - 1; i >= 0; i--)
        {

            if (mp.find(arr[i]) != mp.end())
            {

                if (i + 1 != mp[arr[i]])
                {
                    ans = i + 1;
                    break;
                }
            }
            if (mp2.find(brr[i]) != mp2.end())
            {
                // cout << "A" << i << nl;
                // cout << brr[i] << " " << mp2[brr[i]] << nl;
                if (i + 1 != mp2[brr[i]])
                {
                    ans = i + 1;
                    break;
                }
            }

            mp[arr[i]] = max(mp[arr[i]], i);
            mp2[brr[i]] = max(mp2[brr[i]], i);

            if (mp2.find(arr[i]) != mp2.end() || mp.find(brr[i]) != mp.end())
            {
                ans = i + 1;
                break;
            }
        }
        cout << ans << nl;
    }
}