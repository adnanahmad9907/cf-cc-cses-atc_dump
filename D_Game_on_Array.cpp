// /**
//  *    author:  adnanahmad
//  *    created: 2025.09.20 22::1003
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
//         map<ll, ll> counts;
//         for (ll i = 0; i < n; ++i)
//         {
//             long long a;
//             cin >> a;
//             counts[a]++;
//         }
//         set<pair<ll, ll>> pq;
//         for (auto const &[val, count] : counts)
//         {
//             pq.insert({count, val});
//         }
//         ll ans = 0;
//         ll ans2 = 0;
//         bool ba = true;

//         while (!pq.empty())
//         {
//             auto a = pq.end();
//             --a;
//             ll cnt = a->first;
//             long long cur = a->second;
//             pq.erase(a);
//             counts.erase(cur);
//             if (ba)
//             {
//                 ans += cnt;
//             }
//             else
//             {
//                 ans2 += cnt;
//             }
//             ll val = cur - 1;
//             if (val > 0)
//             {
//                 if (counts.count(val))
//                 {
//                     pq.erase({counts[val], val});
//                 }
//                 counts[val] += cnt;
//                 pq.insert({counts[val], val});
//             }

//             ba = !ba;
//         }
//         // lets check greedy sucks or what most probabbly work then we will use seg treee i guess

//         cout << ans << " " << ans2 << endl;
//     }
// }
/**
 *    author:  adnanahmad
 *    created: 2025.09.20 22:16:08
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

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
        map<ll, ll> mp;

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        ll ans = 0;
        ll ans2 = 0;
        vector<ll> brr;
        for (auto i : mp)
        {
            ll var = i.first;
            ll val = i.second;
            ans += val * (var / 2);
            ans2 += val * (var / 2);
            if (var & 1)
            {
                brr.push_back(val);
            }
        }
        sort(brr.begin(), brr.end(), greater<ll>());
        int cnt = 0;
        for (auto i : brr)
        {
            if (cnt & 1)
            {
                ans2 += i;
            }
            else
            {
                ans += i;
            }
            cnt++;
        }
        cout << ans << " " << ans2 << nl;
    }
}