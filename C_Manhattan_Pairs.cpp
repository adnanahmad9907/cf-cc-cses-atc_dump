
// Created by Adnan Ahmad
// Created on 2025-07-19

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
        vector<pair<int, pair<int, int>>> arr(n);
        for (int i = 0; i < n; i++)
        {
            arr[i].first = i;
            cin >> arr[i].second.first;
            cin >> arr[i].second.second;
            // cout << arr[i].second.first - arr[i].second.second << nl;
        }
        // sort(arr.begin(), arr.end(), [](pair<int, pair<int, int>> &a, pair<int, pair<int, int>> &b)
        //      {

        //         if (a.second.first - a.second.second == b.second.first - b.second.second){
        //             a.second.first +a.second.second > b.second.first + b.second.second;
        //         }
        //         return a.second.first - a.second.second < b.second.first - b.second.second; });
        // ll ans = 0;
        // for (int i = 0; i < n / 2; i++)
        // {
        //     cout << arr[i].first + 1 << " " << arr[n - 1 - i].first + 1 << nl;
        //     ans += abs(arr[i].second.first - arr[n - 1 - i].second.first) + abs(arr[i].second.second - arr[n - 1 - i].second.second);
        // }
        // cout << ans << nl;
        // chud gai ye approach too
        // cant we project them on x = -y line bruh
        sort(arr.begin(), arr.end(), [](auto &a, auto &b)
             {
                if (a.second.first == b.second.first)
                    return a.second.second < b.second.second;
                return a.second.first < b.second.first; });

        vector<pair<int, pair<int, int>>> brr(arr.begin(), arr.begin() + n / 2), crr(arr.begin() + n / 2, arr.end());

        sort(brr.begin(), brr.end(), [](auto &a, auto &b)
             { return a.second.second < b.second.second; });

        sort(crr.begin(), crr.end(), [](auto &a, auto &b)
             { return a.second.second > b.second.second; });
        ll ans = 0;
        for (int i = 0; i < n / 2; i++)
        {
            cout << brr[i].first + 1 << " " << crr[i].first + 1 << nl;
            // ans += abs(brr[i].second.first - crr[i].second.first) + abs(brr[i].second.second - crr[i].second.second);
        }
        // cout << ans << nl;
    }
}