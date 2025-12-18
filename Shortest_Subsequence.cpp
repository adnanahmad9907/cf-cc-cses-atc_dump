// /**
//  *    author:  adnanahmad
//  *    created: 2025.11.25 05:28:09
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
//     // cin >> t;
//     for (ll z = 0; z < t; z++)
//     {
//         ll n;
//         // cin >> n;
//         string s;
//         cin >> s;
//         // debug(s);
//         map<char, ll> mp;
//         mp['A'] = 0;
//         mp['C'] = 1;
//         mp['G'] = 2;
//         mp['T'] = 3;
//         ll cnt = 0;
//         vector<ll> arr(4, 0);
//         string ans = "";
//         for (auto i : s)
//         {
//             ll in = mp[i];
//             if (arr[in] == 0)
//             {
//                 cnt++;
//                 if (cnt == 4)
//                 {
//                     ans.push_back(i);
//                     arr.assign(4, 0);
//                     cnt = 0;
//                     continue;
//                 }
//             }
//             arr[in]++;
//         }
//         string var = "ACGT";
//         for (int i = 0; i < 4; i++)
//         {
//             if (arr[i] == 0)
//             {
//                 ans.push_back(var[i]);
//                 break;
//             }
//         }
//         cout << ans << nl;
//     }
// }

1011 1101 0001

    array 2 11 1 query = 13

    optimal ans = 1 your_code = 6
