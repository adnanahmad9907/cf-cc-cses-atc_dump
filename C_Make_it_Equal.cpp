/**
 *    author:  adnanahmad
 *    created: 2025.08.10 20:47:05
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
        ll k;
        cin >> k;
        // vector<ll> arr(n, 0);
        // vector<ll> brr(n, 0);
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            a %= k;
            mp[a]++;
        }
        for (int i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            a %= k;
            mp[a]--;
        }
        bool ans = true;
        for (auto i : mp)
        {
            if (i.second == 0)
            {
                continue;
            }
            ll a = i.first;
            ll a_comp = (k - i.first) % k;
            if (mp[a] + mp[a_comp] == 0)
            {
                mp[a] = 0;
                mp[a_comp] = 0;
                continue;
            }
            else
            {
                ans = false;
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