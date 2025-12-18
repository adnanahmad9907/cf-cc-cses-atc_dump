/**
 *    author:  adnanahmad
 *    created: 2025.09.20 14:47:46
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

int f(int i, vector<ll> &arr, int zero, vector<ll> &pre, vector<vector<ll>> &dp, int n1)
{
    // no. of zeros we know
    // no of ones we will be finding

    int n = arr.size();
    if (i == n)
    {
        return 0;
    }
    ll one = n1 - pre[i]; // itne bache hai usme se 0
    one -= zero;
    if (dp[i][zero] != -1)
    {
        return dp[i][zero];
    }
    // find all possible assignment
    ll val1 = 0, val2 = 0;
    if (one >= arr[i])
    {
        val1 = 1 + f(i + 1, arr, zero, pre, dp, n1);
    }
    if (zero >= arr[i])
    {
        val2 = 1 + f(i + 1, arr, zero - arr[i], pre, dp, n1);
    }
    return dp[i][zero] = max(val1, val2);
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
        ll k;
        cin >> k;
        vector<vector<ll>> adj(n);
        for (ll i = 0; i < n - 1; i++)
        {
            ll v;
            cin >> v;
            v--;
            adj[v].push_back(i + 1);
        }
        vector<ll> depth;
        queue<ll> q;
        q.push(0);
        while (!q.empty())
        {
            ll size = q.size();
            depth.push_back(size);
            bool isl = false;
            for (ll i = 0; i < size; i++)
            {
                ll top = q.front();
                q.pop();
                if (adj[top].size() == 0)
                {
                    isl = true;
                }
                for (auto j : adj[top])
                {
                    q.push(j);
                }
            }
            if (isl)
            {
                break;
            }
        }
        // debug(depth);
        // debug(k);

        ll zero = k;
        ll one = n - k;
        vector<ll> pre;
        pre.push_back(0);
        for (int i = 0; i < depth.size(); i++)
        {
            pre.push_back(depth[i] + pre[i]);
        }
        vector<vector<ll>> dp(n + 1, vector<ll>(zero + 1, -1));
        cout << f(0, depth, zero, pre, dp, n) << nl;

        // dp problem hai for sure lekin kaise
    }
}