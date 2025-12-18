#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
#include <numeric>

// Using the standard namespace as you preferred.
using namespace std;

const long long INF = 4e17;

vector<int> par;
vector<int> siz;
int find_set(int v)
{
    if (v == par[v])
        return v;
    return par[v] = find_set(par[v]);
}

void union_sets(int a, int b)
{
    a = find_set(a);
    b = find_set(b);
    if (a != b)
    {
        if (siz[a] < siz[b])
            swap(a, b);
        par[b] = a;
        siz[a] += siz[b];
    }
}
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    long long l;
    cin >> n >> m >> l;

    vector<vector<pair<int, int>>> adj(n + 1);
    vector<int> arr;
    string s;
    cin >> s;
    for (int i = 1; i <= n; ++i)
    {
        // int g;
        // cin >> g;
        if (s[i - 1] == '1')
        {
            arr.push_back(i);
        }
    }

    vector<tuple<int, int, int>> js;
    for (int i = 0; i < m; ++i)
    {
        int u, v, d;
        cin >> u >> v >> d;
        adj[u].push_back({v, d});
        adj[v].push_back({u, d});
        js.emplace_back(u, v, d);
    }

    vector<long long> dis(n + 1, INF);
    vector<int> owner(n + 1, 0);

    using sp = pair<long long, int>;
    priority_queue<sp, vector<sp>, greater<sp>> pq;
    for (int station : arr)
    {
        dis[station] = 0;
        owner[station] = station;
        pq.push({0, station});
    }
    while (!pq.empty())
    {
        auto cur = pq.top();
        pq.pop();

        long long d = cur.first;
        int u = cur.second;

        if (d > dis[u])
        {
            continue;
        }
        for (auto &j : adj[u])
        {
            int v = j.first;
            int w = j.second;
            if (dis[u] + w < dis[v] && dis[u] + w <= l / 2)
            {
                dis[v] = dis[u] + w;
                owner[v] = owner[u];
                pq.push({dis[v], v});
            }
        }
    }

    par.resize(n + 1);
    iota(par.begin(), par.end(), 0);
    siz.assign(n + 1, 0);
    for (int i = 1; i <= n; ++i)
    {
        if (owner[i] != 0)
        {
            siz[owner[i]]++;
        }
    }
    for (const auto &j : js)
    {
        int u, v, d;
        tie(u, v, d) = j;

        if (owner[u] != owner[v])
        {
            if (dis[u] + dis[v] + d <= l)
            {
                union_sets(owner[u], owner[v]);
            }
        }
    }
    int root_of_1 = find_set(1);
    cout << siz[root_of_1] << endl;

    return 0;
}
