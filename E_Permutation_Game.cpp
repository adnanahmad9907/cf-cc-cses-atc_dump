/**
 *    author:  adnanahmad
 *    created: 2025.07.29 13:38:52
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
        vector<bool> cnt1(n, 0), cnt2(n, 0);
        ll va1 = 0, va2 = 0, com = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] != i + 1)
            {
                cnt1[i] = true;
            }
            if (arr[i] != n - i)
            {
                cnt2[i] = true;
            }
            if (cnt1[i] && cnt2[i])
            {
                com++;
                continue;
            }
            if (cnt1[i])
            {
                va1++;
            }
            if (cnt2[i])
            {
                va2++;
            }
        }
        // cout << va1 << " " << va2 << " ";
        // cout << nl;
        // if (va1 <= va2)
        // {
        //     cout << "First" << nl;
        //     continue;
        // }
        // what to do now comditions for the second to win.. lets say
        // lets saay we have some common to ham common as b common ko touch bhi nahi karenge

        if (va1 + com <= va2)
        {
            cout << "First" << nl;
            continue;
        }
        if (va2 + com < va1)
        {
            cout << "Second" << nl;
            continue;
        }
        else
        {
            cout << "Tie" << nl;
        }
    }
}