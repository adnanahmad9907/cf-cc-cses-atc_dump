/**
 *    author:  adnanahmad
 *    created: 2025.07.28 00:16:06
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        string ans = "";
        ll l = 0;
        ll r = n - 1;
        int cnt = 0;
        while (l <= r)
        {
            if (cnt & 1)
            {
                if (arr[l] > arr[r])
                {
                    ans.push_back('L');
                    ans.push_back('R');
                }
                else
                {
                    ans.push_back('R');
                    ans.push_back('L');
                }
            }
            else
            {
                if (arr[l] < arr[r])
                {
                    ans.push_back('L');
                    ans.push_back('R');
                }
                else
                {
                    ans.push_back('R');
                    ans.push_back('L');
                }
            }
            cnt++;
            l++;
            r--;
        }
        // ans += 'L';
        if (n & 1)
        {
            ans.pop_back();
        }
        cout << ans << nl;
    }
}