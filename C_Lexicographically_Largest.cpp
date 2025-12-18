/**
 *    author:  adnanahmad
 *    created: 2025.07.23 12:50:05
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
        // okay we will calculate arr[i]+i+1;
        vector<int> ans;
        map<ll, ll> mp;
        // take case 4 3 2 1  5 4 3 2 1
        vector<ll> brr;
        for (int i = 0; i < n; i++)
        {
            // may be we can use logic of dsu type shit
            brr.push_back(arr[i] + i + 1);
        }
        sort(brr.begin(), brr.end(), greater<ll>());
        ll cur = INT_MAX;
        for (auto i : brr)
        {
            // cout << i << " ";
            if (i <= cur)
            {
                // cout << "a";
                ans.push_back(i);
                cur = i - 1;
            }
            else
            {
                ans.push_back(cur);
                cur--;
            }
        }
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
        // easy bruh
    }
}