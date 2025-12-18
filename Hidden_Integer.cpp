// Created by Adnan Ahmad
// Created on 2025-07-18

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

signed main()
{
    IO;
    ll l = 1, r = 1e9;
    while (l < r)
    {
        ll m = l + (r - l) / 2;
        cout << "? " << m << nl;
        cout.flush();
        string response;
        cin >> response;
        if (response == "YES")
        {
            l = m + 1;
        }
        else
        {
            r = m;
        }
    }
    cout << "! " << l << nl;
    cout.flush();
}
