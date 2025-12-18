#include <bits/stdc++.h>
using namespace std;
#define INF LLONG_MIN

struct Edge
{
    int u, v, weight;
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<Edge> edges(m);
    vector<vector<int>> adj(n);

    for (int i = 0; i < m; i++)
    {
        int a, b, x;
        cin >> a >> b >> x;
        a--;
        b--; // Zero-indexing
        edges[i] = {a, b, x};
    }

    vector<long long> dist(n, INF);
    dist[0] = 0; // Starting from room 1 (index 0)

    // Bellman-Ford Algorithm: Relax edges (n - 1) times
    for (int i = 1; i <= n - 1; i++)
    {
        for (const auto &edge : edges)
        {
            if (dist[edge.u] != INF && dist[edge.u] + edge.weight > dist[edge.v])
            {
                dist[edge.v] = dist[edge.u] + edge.weight;
            }
        }
    }

    // Check for negative weight cycles
    vector<bool> in_negative_cycle(n, false);
    for (const auto &edge : edges)
    {
        if (dist[edge.u] != INF && dist[edge.u] + edge.weight > dist[edge.v])
        {

            in_negative_cycle[edge.v] = true;
            in_negative_cycle[edge.u] = true;
        }
    }
    vector<bool> reachable(n, false);
    queue<int> q;
    for (int i = 0; i < n; i++)
    {
        if (in_negative_cycle[i])
        {
            q.push(i);
            reachable[i] = true;
        }
    }

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        for (const auto &edge : edges)
        {
            if (edge.u == node && !reachable[edge.v])
            {
                reachable[edge.v] = true;
                q.push(edge.v);
            }
        }
    }
    if (reachable[n - 1])
    {
        cout << -1 << endl;
    }
    else
    {
        cout << dist[n - 1] << endl;
    }

    return 0;
}
Sha
