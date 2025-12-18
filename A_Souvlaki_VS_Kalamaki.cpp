/**
 *    author:  adnanahmad
 *    created: 2025.11.10 20:39:22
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

bool is_sorted(vector<ll> &arr)
{
    int n = arr.size();
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            return 0;
        }
    }
    return 1;
}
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
        set<ll> s;
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            s.insert(arr[i]);
            mp[arr[i]]++;
        }
        // bool an
        // chakke hai bhai ham

        if (s.size() == 1)
        {
            cout << "YES" << nl;
            continue;
        }
        sort(arr.begin(), arr.end());
        bool ans = 1;
        bool first = 1;
        for (int i = 0; i < n - 1; i++)
        {
            if (!(i & 1))
            {
                continue;
            }
            else
            {
                if (arr[i] != arr[i + 1])
                {
                    ans = false;
                }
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