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
        ll m;
        cin >> m;
        vector<ll> arr(n, 0);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<vector<pair<ll, ll>>> adj(n), adj2(n);
        for (ll i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            ll w;
            cin >> w;
            u--;
            v--;
            adj[u].push_back({v, w});
            adj2[v].push_back({u, w});
        }
        vector<ll> in2(n, 0);
        vector<ll> in(n, 0);
        queue<ll> q;
        q.push(0);

        vector<bool> vis(n, false);
        vis[0] = true;
        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            for (auto i : adj[top])
            {
                in[i.first]++;
                if (!vis[i.first])
                {
                    vis[i.first] = true;
                    q.push(i.first);
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            vis[i] = false;
        }
        q.push(n - 1);
        vis[n - 1] = true;
        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            for (auto i : adj2[top])
            {
                in2[i.first]++;
                if (!vis[i.first])
                {
                    vis[i.first] = true;
                    q.push(i.first);
                }
            }
        }
        vector<ll> mimi(n, INT_MAX);
        // mimi is minimum battery requirement for each node so that when we come from front we can reach till end
        q.push(n - 1);
        mimi[n - 1] = 0;
        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            for (auto i : adj2[top])
            {
                ll a = max(mimi[top], i.second);
                a -= arr[i.first];
                a = max(a, 1ll * 0);
                in2[i.first]--;
                mimi[i.first] = min(mimi[i.first], a);
                if (in2[i.first] == 0)
                {
                    q.push(i.first);
                }
            }
        }
        // for (auto i : mimi)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        // cout << "a";
        vector<ll> mi(n, INT_MAX); // min number of battery required to reach the particular poll
        vector<ll> ma(n, 0);
        ma[0] = arr[0];
        mi[0] = 0; // max number of battery you can get from the path just realised we can denote that usign the arr no we cant....
        q.push(0);

        for (int i = 0; i < n; i++)
        {
            vis[i] = false;
        }

        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            for (auto i : adj[top])
            {

                in[i.first]--;
                if (ma[top] >= mimi[i.first] && (ma[top] >= i.second))
                {
                    ma[i.first] = max(ma[i.first], arr[i.first] + ma[top]);
                    mi[i.first] = min(mi[i.first], max(mi[top], i.second));
                    vis[i.first] = true;
                }
                if (in[i.first] == 0)
                {
                    if (vis[i.first] == false)
                    {
                        mi[i.first] = INT_MAX;
                    }
                    q.push(i.first);
                }
            }
        }
        if (mi[n - 1] <= ma[n - 1])
        {
            cout << mi[n - 1] << nl;
        }
        else
        {
            cout << -1 << nl;
        }
    }
}
