#include <bits/stdc++.h>
using namespace std;
#define INF 1e9

struct Edge
{
    int to, rev;
    int cap, cost;
};

const int MAXN = 205;
vector<Edge> g[MAXN];
int dist[MAXN], prevv[MAXN], preve[MAXN];
int NODES;

void add_edge(int from, int to, int cap, int cost)
{
    g[from].push_back({to, (int)g[to].size(), cap, cost});
    g[to].push_back({from, (int)g[from].size() - 1, 0, -cost});
}

int min_cost_flow(int s, int t, int flow_limit)
{
    int res = 0, flow = 0;
    while (flow < flow_limit)
    {
        fill(dist, dist + NODES, INF);
        dist[s] = 0;
        bool updated = true;
        while (updated)
        {
            updated = false;
            for (int v = 0; v < NODES; ++v)
            {
                if (dist[v] == INF)
                    continue;
                for (int i = 0; i < g[v].size(); ++i)
                {
                    Edge &e = g[v][i];
                    if (e.cap > 0 && dist[e.to] > dist[v] + e.cost)
                    {
                        dist[e.to] = dist[v] + e.cost;
                        prevv[e.to] = v;
                        preve[e.to] = i;
                        updated = true;
                    }
                }
            }
        }
        if (dist[t] == INF)
            break;

        int d = flow_limit - flow;
        for (int v = t; v != s; v = prevv[v])
            d = min(d, g[prevv[v]][preve[v]].cap);

        flow += d;
        res += d * dist[t];
        for (int v = t; v != s; v = prevv[v])
        {
            Edge &e = g[prevv[v]][preve[v]];
            e.cap -= d;
            g[v][e.rev].cap += d;
        }
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    int super_source = N; // extra node
    NODES = N + 1;

    for (int i = 0; i < M; ++i)
    {
        int u, v;
        cin >> u >> v;
        --u, --v; // 0-based indexing

        add_edge(u, v, 1, -1); // each direction separately
        add_edge(v, u, 1, -1);
    }

    // connect super source to all nodes (except node 0 = place 1)
    for (int i = 1; i < N; ++i)
    {
        add_edge(super_source, i, 1, 0);
    }

    // find 1 unit of flow from super_source to node 0 (place 1)
    int minCost = min_cost_flow(super_source, 0, 1);

    // cost is negative → return -cost = max number of roads
    cout << -minCost << '\n';

    return 0;
}
