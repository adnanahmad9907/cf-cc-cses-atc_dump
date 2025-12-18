/**
 *    author:  adnanahmad
 *    created: 2025.12.17 14:06:05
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
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        priority_queue<ll> pq1, pq2;
        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            pq1.push(x);
        }
        for (int i = 0; i < m; i++)
        {
            ll x;
            cin >> x;
            pq2.push(x);
        }
        bool ba = 0;
        while (!pq1.empty() && !pq2.empty())
        {
            if (ba)
            {
                ll a = pq1.top();
                ll b = pq2.top();
                pq1.pop();
                // pq2.pop();
                if (b < a)
                {
                    pq1.push(a - b);
                }
            }
            else
            {
                ll a = pq1.top();
                ll b = pq2.top();
                // pq1.pop();
                pq2.pop();
                if (b > a)
                {
                    pq2.push(b - a);
                }
            }
            ba = ba ^ 1;
        }
        if (pq1.empty())
        {
            cout << "Bob" << nl;
        }
        else
        {
            cout << "Alice" << nl;
        }
    }
}