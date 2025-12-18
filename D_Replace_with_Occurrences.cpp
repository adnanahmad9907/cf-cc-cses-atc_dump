/**
 *    author:  adnanahmad
 *    created: 2025.09.07 20:29:59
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
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        bool ans = true;
        for (auto i : mp)
        {

            if (i.second % i.first != 0)
            {
                ans = false;
            }
        }
        if (!ans)
        {
            cout << -1 << nl;
            continue;
        }
        map<int, int> mp2;
        ll var = 1;
        map<int, int> pre;
        for (int i = 0; i < n; i++)
        {
            if (mp2[arr[i]] % arr[i] == 0)
            {
                cout << var << " ";
                mp2[arr[i]]++;

                pre[arr[i]] = var;
                var++;
            }
            else
            {
                mp2[arr[i]]++;
                cout << pre[arr[i]] << " ";
            }
                }
        cout << nl;
    }
}