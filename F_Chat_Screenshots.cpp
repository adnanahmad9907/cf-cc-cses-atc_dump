/**
 *    author:  adnanahmad
 *    created: 2025.07.22 19:11:27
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
        vector<vector<int>> adj(n);
        // topo sort shits..
        ll k;
        cin >> k;
        for (int i = 0; i < k; i++)
        {
            // ll s;
            // cin >> s;
            vector<ll> seq(n);
            for (int j = 0; j < n; j++)
            {
                cin >> seq[j];
                seq[j]--;
            }
            for (int j = 1; j < n - 1; j++)
            {
                adj[seq[j]].push_back(seq[j + 1]);
            }
        }
        vector<int> ind(n, 0);
        for (auto i : adj)
        {
            for (auto j : i)
            {
                ind[j]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < n; i++)
        {
            if (ind[i] == 0)
            {
                q.push(i);
            }
        }
        int cnt = 0;
        while (!q.empty())
        {
            cnt++;
            int top = q.front();
            q.pop();
            for (auto j : adj[top])
            {
                ind[j]--;
                if (ind[j] == 0)
                {
                    q.push(j);
                }
            }
        }
        if (cnt == n)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}