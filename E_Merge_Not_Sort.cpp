/**
 *    author:  adnanahmad
 *    created: 2025.11.05 14:41:01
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
bool f(vector<ll> &arr, ll n, vector<ll> &ans)
{
    ll sum = n;
    ll m = arr.size();
    vector<vector<bool>> dp(m + 1, vector<bool>(sum + 1, false));

    for (ll i = 0; i <= m; i++)
        dp[i][0] = true;
    for (ll i = 1; i <= m; i++)
    {
        for (ll j = 1; j <= sum; j++)
        {
            if (arr[i - 1] <= j)
            {
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - arr[i - 1]];
            }
            else
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    if (!dp[m][sum])
    {
        return false;
    }
    ll i = m, j = sum;
    while (i > 0 && j > 0)
    {
        if (dp[i - 1][j])
            i--;
        else
        {
            ans.push_back(arr[i - 1]);
            j -= arr[i - 1];
            i--;
        }
        z
    }
    reverse(ans.begin(), ans.end());
    return true;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(2 * n);
        for (ll i = 0; i < 2 * n; i++)
        {
            cin >> arr[i];
        }
        vector<vector<ll>> blocks;
        vector<ll> sizes;
        vector<bool> ba(2 * n, 0);
        ll in = 2 * n;
        vector<ll> poller(2 * n + 1, -1);
        for (ll i = 0; i < 2 * n; i++)
        {
            poller[arr[i]] = i;
        }
        ll in2 = 2 * n - 1;
        while (in >= 1)
        {
            vector<ll> crr;
            ll poi = poller[in];
            if (poi > in2)
            {
                in--;
                continue;
            }
            while (in2 >= poi)
            {
                crr.push_back(arr[in2]);
                in2--;
            }
            in--;
            reverse(crr.begin(), crr.end());
            blocks.push_back(crr);
            sizes.push_back(crr.size());
        }
        reverse(blocks.begin(), blocks.end());
        reverse(sizes.begin(), sizes.end());
        debug(blocks);
        debug(sizes);
        vector<ll> ans;
        // cout << "A";
        bool final = f(sizes, n, ans);
        // cout << final << nl;
        debug(ans);
        if (!final)
        {
            cout << -1 << nl;
            continue;
        }
        // vector<ll> ans;
        in = 0;
        vector<ll> a;
        vector<ll> b;
        in2 = 0;
        while (in < blocks.size())
        {
            final = 1;
            if (in2 < ans.size())
            {
                if (ans[in2] == sizes[in])
                {
                    final = 0;
                    in2++;
                }
            }
            if (final)
            {
                for (auto i : blocks[in])
                {
                    b.push_back(i);
                }
            }
            else
            {
                for (auto i : blocks[in])
                {
                    a.push_back(i);
                }
            }
            in++;
        }
        for (auto i : a)
        {
            cout << i << " ";
        }
        cout << nl;
        for (auto i : b)
        {
            cout << i << " ";
        }
        cout << nl;

        // now we need to reconstruct that again
    }
}