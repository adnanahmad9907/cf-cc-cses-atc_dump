#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int t;
vector<int> g[N];
int pu[N], pv[N], d[N];
vector<pair<int, int>> bad;
vector<int> free_col;

bool bfs(int ucnt)
{
    queue<int> q;
    for (int u = 1; u <= ucnt; ++u)
    {
        if (pu[u] == 0)
        {
            d[u] = 0;
            q.push(u);
        }
        else
        {
            d[u] = INT_MAX;
        }
    }
    d[0] = INT_MAX;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        if (d[u] < d[0])
        {
            for (int v : g[u])
            {
                if (d[pv[v]] == INT_MAX)
                {
                    d[pv[v]] = d[u] + 1;
                    q.push(pv[v]);
                }
            }
        }
    }
    return d[0] != INT_MAX;
}

bool dfs(int u)
{
    if (u == 0)
        return true;
    for (int v : g[u])
    {
        if (d[pv[v]] == d[u] + 1 && dfs(pv[v]))
        {
            pu[u] = v;
            pv[v] = u;
            return true;
        }
    }
    d[u] = INT_MAX;
    return false;
}

int match(int ucnt, int vcnt)
{
    fill(pu, pu + ucnt + 2, 0);
    fill(pv, pv + vcnt + 2, 0);
    int m = 0;
    while (bfs(ucnt))
    {
        for (int u = 1; u <= ucnt; ++u)
        {
            if (pu[u] == 0 && dfs(u))
                ++m;
        }
    }
    return m;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(2 * n);
        for (int i = 0; i < 2 * n; ++i)
            cin >> a[i];

        bad.clear();
        set<int> used;
        map<int, int> seen;
        int res = 0;

        for (int i = 0; i < 2 * n; i += 2)
        {
            if (a[i] == a[i + 1])
            {
                if (used.count(a[i]))
                    res += 2;
                else
                    used.insert(a[i]);
            }
            else
            {
                bad.emplace_back(a[i], a[i + 1]);
            }
            seen[a[i]]++;
            seen[a[i + 1]]++;
        }

        free_col.clear();
        for (int i = 1; i <= n; ++i)
        {
            if (!used.count(i))
                free_col.push_back(i);
        }

        int U = bad.size(), V = free_col.size();
        for (int i = 1; i <= U; ++i)
            g[i].clear();

        map<int, int> id;
        for (int i = 0; i < V; ++i)
            id[free_col[i]] = i + 1;

        for (int i = 0; i < U; ++i)
        {
            int a = bad[i].first, b = bad[i].second;
            int u = i + 1;
            if (id.count(a))
                g[u].push_back(id[a]);
            if (id.count(b) && b != a)
                g[u].push_back(id[b]);
        }

        int m = match(U, V);
        res += 2 * U - m;
        cout << res << '\n';
    }
}
