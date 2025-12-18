/**
 *    author:  adnanahmad
 *    created: 2025.07.29 17:48:26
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
        ll m;
        cin >> m;
        vector<pair<ll, ll>> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i].first;
            arr[i].second = i;
        }
        vector<ll> brr(n);
        for (int i = 0; i < n; i++)
        {
            brr[i] = n - i - 1;
        }
        // so they will never having ek chiz hai we can defeat him let say we defeat x n-x if the
        // is it dp ??
        // no can we do bs ??
        // certainly we can
        // can we do greedy ?? i guess yes
        sort(arr.begin(), arr.end());
        int cnt = 0;
        ll last = 0;
        int i = 0;
        for (; i < n; i++)
        {
            if (arr[i].first <= m)
            {
                last = arr[i].first;
                m -= arr[i].first;
                cnt++;
            }
            else
            {
                break;
            }
        }
        m = last + m;
        ll var = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            if (arr[i].second == cnt)
            {
                var = arr[i].first;
            }
        }
        if (var <= m)
        {
            cnt++;
        }
        cout << n + 1 - cnt << nl;
    }
}