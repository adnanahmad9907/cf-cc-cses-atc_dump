/**
 *    author:  adnanahmad
 *    created: 2025.11.23 15:24:42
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
        ll k, q;
        cin >> k >> q;
        vector<array<ll, 3>> arr(q);
        for (int i = 0; i < q; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                cin >> arr[i][j];
                if (j >= 1)
                {
                    arr[i][j]--;
                }
            }
        }
        set<ll> ss;
        for (int i = 0; i < k; i++)
        {
            ss.insert(i);
        }
        vector<ll> ans(n, k);
        for (int i = 0; i < q; i++)
        {
            if (arr[i][0] == 1)
            {
                // ll l = arr[i][1];
                // ll r = arr[i][2];
                // for (int j = l; j <= r; j++)
                // {
                //     ans[j] = -1;
                // }
            }
            else
            {

                ll l = arr[i][1];
                ll r = arr[i][2];
                for (int j = l; j <= r; j++)
                {
                    ans[j] = -1;
                }
            }
        }
        for (int i = 0; i < q; i++)
        {
            if (arr[i][0] == 1)
            {
                ll l = arr[i][1];
                ll r = arr[i][2];
                for (int j = l; j <= r; j++)
                {
                    if (ans[j] == -1)
                    {
                        ans[j] = n + 2;
                    }
                }
            }
            else
            {

                // ll l = arr[i][1];
                // ll r = arr[i][2];
                // for (int j = l; j <= r; j++)
                // {
                //     ans[j] = 0;
                // }
            }
        }
        vector<pair<ll, ll>> brr;

        for (int i = 0; i < q; i++)
        {
            if (arr[i][0] == 2)
            {
                brr.push_back({arr[i][1], arr[i][2]});
            }
        }
        sort(brr.begin(), brr.end());
        for (auto i : brr)
        {
            int l = i.first;
            ll r = i.second;
            set<ll> st = ss;
            for (int j = l; j <= r; j++)
            {
                if (st.find(ans[j]) != st.end())
                {
                    st.erase(ans[j]);
                }
            }
            for (int j = l; j <= r; j++)
            {
                if (st.size() == 0)
                {
                    break;
                }
                if (ans[j] == -1)
                {
                    ll val = *st.begin();
                    st.erase(val);
                    ans[j] = val;
                }
            }
        }
        for (auto &i : ans)
        {
            if (i == -1)
            {
                i = n + 2;
            }
        }
        // now just have to reconsctruct mex inplace where value is 0
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}