/**
 *    author:  adnanahmad
 *    created: 2025.11.10 20:58:37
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
vector<ll> ng(vector<ll> &arr)
{
    ll n = arr.size();
    vector<ll> nge(n, -1);
    stack<ll> st;
    for (ll i = 0; i < n; i++)
    {
        while (!st.empty() && arr[i] > arr[st.top()])
        {
            nge[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    return nge;
}

vector<ll> ns(vector<ll> &arr)
{
    ll n = arr.size();
    vector<ll> nse(n, -1);
    stack<ll> st;
    for (ll i = 0; i < n; i++)
    {
        while (!st.empty() && arr[i] < arr[st.top()])
        {
            nse[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    return nse;
}

vector<ll> pg(vector<ll> &arr)
{
    ll n = arr.size();
    vector<ll> pge(n, -1);
    stack<ll> st;
    for (ll i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] <= arr[i])
            st.pop();
        if (!st.empty())
            pge[i] = st.top();
        st.push(i);
    }
    return pge;
}

vector<ll> ps(vector<ll> &arr)
{
    ll n = arr.size();
    vector<ll> pse(n, -1);
    stack<ll> st;
    for (ll i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] >= arr[i])
            st.pop();
        if (!st.empty())
            pse[i] = st.top();
        st.push(i);
    }
    return pse;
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
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        string x;
        cin >> x;
        // if (x[0] == '1' || x[n - 1] == '1')
        // {
        //     cout << -1 << nl;
        //     continue;
        // }
        vector<ll> nge = ng(arr);
        vector<ll> nse = ns(arr);
        vector<ll> pge = pg(arr);
        vector<ll> pse = ps(arr);
        bool ba = true;
        // vector<pair<ll, ll>> ans(2);
        // ans[0].first = -1;
        // ans[0].second = n + 1;
        // ans[1].first = -1;
        // ans[1].second = n + 1;
        for (int i = 0; i < n; i++)
        {
            if (x[i] == '1')
            {
                if (nge[i] == -1 && nse[i] == -1)
                {
                    ba = false;
                }
                if ((nge[i] == -1 || pse[i] == -1) && (nse[i] == -1 || pge[i] == -1))
                {
                    ba = false;
                }
                // ans[0].first = max(ans[0].first, nge[i]);
                // if (nse[i] != -1)
                // ans[0].second = min(ans[0].first, nse[i]);

                if (pge[i] == -1 && pse[i] == -1)
                    ba = false;
            }
        }
        // for (int i = n - 1; i >= 0; i--)
        // {

        //     ans[1].first = max(pge[i], ans[1].second);
        //     if (pse[i] != -1)
        //         ans[1].second = min(pse[i], ans[1].second);
        // }
        if (ba == false)
        {
            cout << -1 << nl;
            continue;
        }
        else
        {
            vector<pair<ll, ll>> ans;
            ll last = -1;
            ll first = n;

            for (ll i = 0; i < n; i++)
            {
                if (x[i] == '1')
                {
                    last = max(i, last);
                    first = min(i, first);
                }
            }
            if (last == -1)
            {
                cout << 0 << nl;
                continue;
            }
            ll in1;
            ll in2;
            for (int i = 0; i < n; i++)
            {
                if (arr[i] == 1)
                {
                    in1 = i + 1;
                }
                if (arr[i] == n)
                {
                    in2 = i + 1;
                }
            }
            ll ma = -1;
            for (int i = last + 1; i < n; i++)
            {
                ma = max(ma, arr[i]);
            }

            ll in3 = -1;
            for (int i = last + 1; i < n; i++)
            {
                if (arr[i] == ma)
                {
                    in3 = i + 1;
                }
            }
            if (in3 != -1)
            {
                if (in3 > in1)
                {

                    ans.push_back({in1, in3});
                }
            }
            ma = -1;
            for (int i = first - 1; i >= 0; i--)
            {
                ma = max(ma, arr[i]);
            }

            in3 = -1;
            for (int i = first - 1; i >= 0; i--)
            {
                if (arr[i] == ma)
                {
                    in3 = i + 1;
                }
            }
            if (in3 != -1)
            {
                if (in3 < in1)
                {

                    ans.push_back({in3, in1});
                }
            }
            ma = n;
            for (int i = first - 1; i >= 0; i--)
            {
                ma = min(ma, arr[i]);
            }

            in3 = -1;
            for (int i = first - 1; i >= 0; i--)
            {
                if (arr[i] == ma)
                {
                    in3 = i + 1;
                }
            }
            if (in3 != -1)
            {
                if (in3 < in2)
                {

                    ans.push_back({in3, in2});
                }
            }

            ma = n;
            for (int i = last + 1; i < n; i++)
            {
                ma = min(ma, arr[i]);
            }

            in3 = -1;
            for (int i = last + 1; i < n; i++)
            {
                if (arr[i] == ma)
                {
                    in3 = i + 1;
                }
            }
            if (in3 != -1)
            {
                if (in3 > in2)
                {

                    ans.push_back({in2, in3});
                }
            }
            ans.push_back({min(in1, in2), max(in2, in1)});
            cout << ans.size() << nl;
            for (auto i : ans)
            {
                cout << i.first << " " << i.second << nl;
            }
        }
    }
}