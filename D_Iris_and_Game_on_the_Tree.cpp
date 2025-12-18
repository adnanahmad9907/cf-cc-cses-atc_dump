/**
 *    author:  adnanahmad
 *    created: 2025.09.04 22:51:48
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
        vector<vector<ll>> adj(n);
        ll u, v;
        for (int i = 0; i < n - 1; i++)
        {
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<ll> isl(n, 0);
        // isl huh
        for (int i = 1; i < n; i++)
        {
            if (adj[i].size() == 1)
            {

                isl[i] = true;
            }
        }
        string s;
        cin >> s;
        ll cnt1 = 0;
        ll cnt0 = 0;
        ll cnt = 0;
        ll cnt3 = 0;
        for (int i = 1; i < n; i++)
        {
            if (isl[i])
            {
                if (s[i] == '?')
                {
                    cnt++;
                }
                else if (s[i] == '1')
                {
                    cnt1++;
                }
                else
                {
                    cnt0++;
                }
            }
            else if (s[i] == '?')
            {
                cnt3++;
            }
        }
        // cout << cnt1 << " " << cnt0 << " " << cnt << " " << nl;
        ll ans;
        if (s[0] != '?')
        {
            ans = 0;
            if (s[0] == '1')
            {
                ans = cnt0;
            }
            else
            {
                ans = cnt1;
            }
            ans += (cnt + 1) / 2;
        }
        else
        {
            if (cnt1 == cnt0)
            {
                ans = max(cnt1, cnt0);
                if (cnt3 & 1)
                {
                    ans += (cnt + 1) / 2;
                }
                else
                {
                    ans += (cnt) / 2;
                }
            }
            else
            {
                ans = max(cnt1, cnt0);
                cnt--;
                ans += (cnt + 1) / 2;
            }
        }
        cout << ans << nl;
    }
}