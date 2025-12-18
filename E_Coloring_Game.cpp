/**
 *    author:  adnanahmad
 *    created: 2025.10.05 00:01:22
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
vector<ll> isBipartite(vector<vector<ll>> &adj)
{
    ll n = adj.size();
    vector<ll> color(n, -1);

    for (ll start = 0; start < n; start++)
    {
        if (color[start] == -1)
        {
            queue<ll> q;
            q.push(start);
            color[start] = 0;

            while (!q.empty())
            {
                ll node = q.front();
                q.pop();

                for (auto &neigh : adj[node])
                {
                    if (color[neigh] == -1)
                    {
                        color[neigh] = color[node] ^ 1;
                        q.push(neigh);
                    }
                    else if (color[neigh] == color[node])
                    {
                        return {};
                    }
                }
            }
        }
    }
    vector<ll> ans;
    for (int i = 0; i < n; i++)
    {
        if (color[i] == 0)
        {
            ans.push_back(i);
        }
    }
    return ans;

    // return true;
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
        ll m;
        cin >> m;
        vector<vector<ll>> adj(n);
        for (int i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<ll> arr = isBipartite(adj);
        if (arr.size() == 0)
        {
            cout << "Alice" << nl;
            for (int i = 0; i < n; i++)
            {
                cout << 1 << " " << 2 << nl;
                cout.flush();
                ll a, b;
                cin >> a >> b;
            }
            continue;
        }
        else
        {
            cout << "Bob" << nl;
            cout.flush();
            map<ll, bool> mp;
            for (auto i : arr)
            {
                mp[i] = true;
            }
            vector<ll> brr;
            for (int i = 0; i < n; i++)
            {
                if (mp[i] == false)
                {
                    brr.push_back(i);
                }
            }
            int in = 0;
            int jn = 0;
            int ass3 = -1;
            for (int i = 0; i < n; i++)
            {
                ll a, b;
                cin >> a >> b;
                if (a > b)
                {
                    swap(a, b);
                }
                if (a == 1 && b == 2)
                {
                    if (in < arr.size())
                    {
                        cout << arr[in] + 1 << " " << 1 << nl;
                        cout.flush();
                        in++;
                        continue;
                    }
                    else
                    {
                        cout << brr[jn] + 1 << " " << 2 << nl;
                        cout.flush();
                        jn++;
                        continue;
                    }
                }
                else if (a == 1 && b == 3)
                {
                    if (ass3 != -1)
                    {
                        if (in < arr.size())
                        {
                            cout << arr[in] + 1 << " " << 3 << nl;
                            cout.flush();
                            in++;
                            continue;
                        }
                        else
                        {
                            cout << brr[jn] + 1 << " " << 3 << nl;
                            cout.flush();
                            jn++;
                            continue;
                        }
                        continue;
                    }
                    if (in < arr.size())
                    {
                        cout << arr[in] + 1 << " " << 1 << nl;
                        cout.flush();
                        in++;
                        continue;
                    }
                    else
                    {
                        ass3 = 1;
                        cout << brr[jn] + 1 << " " << 3 << nl;
                        cout.flush();
                        jn++;
                        continue;
                    }
                }
                else if (a == 2 && b == 3)
                {
                    if (ass3 != -1)
                    {
                        if (in < arr.size())
                        {
                            cout << arr[in] + 1 << " " << 3 << nl;
                            cout.flush();
                            in++;
                            continue;
                        }
                        else
                        {
                            cout << brr[jn] + 1 << " " << 3 << nl;
                            cout.flush();
                            jn++;
                            continue;
                        }
                        continue;
                    }
                    if (jn < brr.size())
                    {
                        cout << brr[jn] + 1 << " " << 2 << nl;
                        cout.flush();
                        jn++;
                        continue;
                    }
                    else
                    {
                        ass3 = 1;
                        cout << arr[in] + 1 << " " << 3 << nl; // kyu karta hu mai ye chomtis debuging mistake
                        cout.flush();
                        in++;
                        continue;
                    }
                }
            }
            // sort(arr.begin(), arr.end());
            // agar tree hai to simple karte jao
        }
    }
}