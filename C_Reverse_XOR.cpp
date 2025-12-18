/**
 *    author:  adnanahmad
 *    created: 2025.10.26 15:10:58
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
string hee_hee(long long n)
{
    if (n == 0)
        return "0";
    string s = "";
    while (n > 0)
    {
        s.push_back((n % 2) + '0');
        n /= 2;
    }
    reverse(s.begin(), s.end());
    return s;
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
        string s = hee_hee(n);
        reverse(s.begin(), s.end());
        bool ba = 0;
        string t;
        for (auto i : s)
        {
            if (ba == 0)
            {
                if (i == '1')
                {
                    ba = 1;
                    t.push_back(i);
                }
                continue;
            }
            t.push_back(i);
        }
        s = t;
        reverse(t.begin(), t.end());
        if (s != t)
        {
            cout << "NO" << nl;
            continue;
        }
        if (s.size() % 2 == 0)
        {

            cout << "YES" << nl;
        }
        else
        {
            if (s[s.size() / 2] == '1')
            {
                cout << "NO" << nl;
            }
            else
            {
                cout << "YES" << nl;
            }
        }
    }
}