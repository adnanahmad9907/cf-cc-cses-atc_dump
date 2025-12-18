/**
 *    author:  adnanahmad
 *    created: 2025.10.19 14:30:12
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
const int N = 1e5 + 5;
vector<int> adj[N];
vector<int> euler;
vector<int> visited;

void dfs(int node, int parent)
{
    euler.push_back(node);
    for (int child : adj[node])
    {
        if (child == parent)
            continue;
        dfs(child, node);
        euler.push_back(node);
    }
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
        vector<pair<pair<ll, ll>, ll>> arr(n);
        for (int i = 0; i < n; i++)
        {

            cin >> arr[i].first.first >> arr[i].first.second;
            arr[i].second = i;
        }
        sort(arr.begin(), arr.end());
        ll start = arr[0].second;
        // sabse neeche ka point mil jaeg
        map<ll, vector<ll>> mp;
        for (auto i : arr)
        {
            mp[i.first.second].push_back(i.second);
        }
        for (auto i : mp)
        {
            vector<ll> brr = i.second;
            int m = brr.size();
            for (int j = 1; j < m; j++)
            {
                ll u = brr[j];
                ll v = brr[j - 1];
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
        ll last = -1;
        for (auto i : mp)
        {
            if (last == -1)
            {
                last = i.second[0];
                continue;
            }
            else
            {
                ll v = last;
                ll u = i.second[0];
                adj[u].push_back(v);
                adj[v].push_back(u);
                last = u;
            }
        }
        // cout << "a";

        dfs(start, -1);
        cout << euler.size() << nl;

        for (int x : euler)
            cout << x + 1 << " ";
        cout << nl;
    }
}