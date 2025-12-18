/**
 *    author:  adnanahmad
 *    created: 2025.07.23 16:11:06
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
        string s;
        cin >> s;
        ll ans = 0;
        vector<ll> arr(n + 1, 0);
        // bruh can we optimize this shits yes certainly we can
        // we will check cost of all substrings that are eneding at the i th
        // we have to see this to check in cluster of 3 bruh
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                // we can surpass 111 as
                if (i > 0 && arr[i - 1])
                {
                    continue;
                }
                if (arr[i])
                {
                    continue;
                }
                else
                {
                    arr[i + 1] = true;
                }
            }
            else
            {
                continue;
            }
        }
        // ll ans = 0;
        // i guess we have to see in the clusters of 3 for this
        // for (auto i : arr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        // for (int i = 1; i < n + 1; i++)
        // {
        //     if (arr[i])
        //     {
        //         // cout << "a" << i << nl;
        //         // we have to see all the substrings that
        //         // all the substrings that includes  i-1  and i we need to see it
        //         if (s[i - 1] == '1')
        //         {
        //             ans += i;
        //             // number of substrings ending at i-1 that will add ups to ans.
        //         }
        //         if (i < n && s[i] == '1')
        //         {
        //             ans += i + 1;
        //         }
        //         else
        //         {
        //             if (i < n)
        //             {
        //                 ans++;
        //             }
        //         }
        //         // cout << ans << nl;
        //         if (i + 1 < n && s[i + 1] == '1')
        //         {
        //             ans += i + 2;
        //         }
        //         else
        //         {
        //             if (i + 1 < n)
        //             {
        //                 ans++;
        //             }
        //             if (i + 1 < n && s[i] == '1')
        //             {
        //                 ans++;
        //             }
        //         }
        //         if (i + 2 < n)
        //         {
        //             cout << "a" << ans << nl;
        //             if (i + 1 < n && s[i + 1] == '1')
        //             {
        //                 ans += n - i - 2;
        //             }
        //             if (s[i - 1] == '1')
        //             {
        //                 ans += n - i - 2;
        //             }
        //             if (i < n && s[i] == '1')
        //             {
        //                 ans += n - i - 2;
        //             }
        //             cout << "a" << ans << nl;
        //         }
        //         // ab baaki wale bhi count kar lete hai jo idhar naa end naa udhar
        //         ll left = i - 1;
        //         ll right = n - i - 2;
        //         left = max(0ll, left);
        //         right = max(0ll, right);
        //         ans += left * right;
        //         i++;
        //     }
        // }
        // cout << ans << nl;
        // logic ki to maa chud gai bhaia...
        // we will use dp now
        // ll ans = 0;
        // dp[i] number of sequence ending at the i and there cost
        vector<ll> dp(n + 1, 0);
        for (int i = 0; i < n; i++)
        {

            if (s[i] == '1')
            {
                // haina
                ll last = 0;
                if (i - 2 >= 0)
                {
                    last = dp[i - 2];
                }
                dp[i + 1] = last + i + 1;
            }
            else
            {
                dp[i + 1] = dp[i];
            }
            ans += dp[i + 1];
        }
        // for (auto i : dp)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        cout << ans << nl;
    }
}