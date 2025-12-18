/**
 *    author:  adnanahmad
 *    created: 2025.11.14 20:15:57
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
        // ll n;
        // cin >> n;
        string s;
        cin >> s;
        int n = s.size();
        if (n == 1)
        {
            cout << 1 << nl;
            continue;
        }
        bool ans = false;
        ll cnt = 0;
        for (auto i : s)
        {
            if (i == '*')
            {
                cnt++;
            }
        }
        if (cnt >= 2)
        {
            ans = true;
        }

        // * logic ki mkc

        for (int i = 1; i < n; i++)
        {
            if (s[i - 1] == '>' && s[i] == '<')
            {
                ans = true;
            }
        }
        if (ans)
        {
            cout << -1 << nl;
            continue;
        }
        if (cnt == 1)
        {
            int in = 0;
            for (int i = 0; i < n; i++)
            {
                if (s[i] == '*')
                {
                    in = i;
                    break;
                }
            }
            for (int i = in + 1; i < n; i++)
            {
                if (s[i] != '>')
                {
                    ans = true;
                }
            }
            for (int i = in - 1; i >= 0; i--)
            {
                if (s[i] != '<')
                {
                    ans = true;
                }
            }
            if (ans)
            {
                cout << -1 << nl;
            }
            else
            {
                cout << max(1ll * in, 1ll * (n - in - 1)) + 1 << nl;
            }
            continue;
        }

        // now we need to check opposite directions
        ll ans1 = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '<')
            {
                ans1++;
            }
            else
            {
                break;
            }
        }
        ll ans2 = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            if (s[i] == '>')
            {
                ans2++;
            }
            else
            {
                break;
            }
        }

        cout << max(ans1, ans2) << nl;
    }
}