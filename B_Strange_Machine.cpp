// /**
//  *    author:  adnanahmad
//  *    created: 2025.10.25 15:15:48
//  **/

// #include <bits/stdc++.h>
// using namespace std;
// #define nl '\n'
// #define IO                            \
//     ios_base::sync_with_stdio(false); \
//     cin.tie(NULL);
// typedef long long ll;
// const long long mod = 1e9 + 7;
// #ifdef DEBUG
// #include "debug.h"
// #else
// #define debug(...)
// #endif

// signed main()
// {
//     IO;
//     ll t = 1;
//     cin >> t;
//     for (ll z = 0; z < t; z++)
//     {

//         ll n;
//         cin >> n;
//         ll q;
//         cin >> q;
//         string s;
//         cin >> s;
//         ll cnt = 0;
//         for (auto i : s)
//         {
//             if (i == 'A')
//             {
//                 cnt++;
//             }
//         }
//         if (cnt == n)
//         {
//             while (q--)
//             {
//                 ll a;
//                 cin >> a;
//                 cout << a << nl;
//             }
//         }
//         else
//         {
//             while (q--)
//             {
//                 ll a;
//                 cin >> a;
//                 ll ans = 0;
//                 while (a)
//                 {
//                     if (s[ans % n] == 'A')
//                     {
//                         a--;
//                     }
//                     else
//                     {
//                         a = a / 2;
//                     }
//                     ans++;
//                 }
//                 cout << ans << nl;
//             }
//         }
//     }
// }

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    ll t;
    cin >> t;
    while (t--)
    {
        ll n, k;
        cin >> n >> k;

        vector<ll> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
    }
}
