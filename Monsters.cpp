/**
 *    author:  adnanahmad
 *    created: 2025.07.26 13:21:20
 **/
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

const int INF = 1e9;
const vector<pair<int, int>> dir = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};
const string move_dir = "RDUL";

int main()
{
    IO;
    ll t = 1;
    // cin >> t;
    while (t--)
    {
        ll n, m;
        cin >> n >> m;
        vector<string> grid(n);
        for (int i = 0; i < n; i++)
            cin >> grid[i];

        vector<vector<int>> monster_time(n, vector<int>(m, INF));
        vector<vector<int>> person_time(n, vector<int>(m, INF));
        vector<vector<pair<int, int>>> parent(n, vector<pair<int, int>>(m, {-1, -1}));

        queue<pair<int, int>> mq;
        pair<int, int> start;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (grid[i][j] == 'M')
                {
                    mq.push({i, j});
                    monster_time[i][j] = 0;
                }
                if (grid[i][j] == 'A')
                {
                    start = {i, j};
                    person_time[i][j] = 0;
                }
            }
        }

        // BFS for monsters
        while (!mq.empty())
        {
            auto [x, y] = mq.front();
            mq.pop();
            for (auto [dx, dy] : dir)
            {
                int nx = x + dx, ny = y + dy;
                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    grid[nx][ny] != '#' && monster_time[nx][ny] == INF)
                {
                    monster_time[nx][ny] = monster_time[x][y] + 1;
                    mq.push({nx, ny});
                }
            }
        }

        // BFS for person
        queue<pair<int, int>> pq;
        pq.push(start);
        bool escaped = false;
        pair<int, int> escape_pos;

        while (!pq.empty())
        {
            auto [x, y] = pq.front();
            pq.pop();
            if (x == 0 || x == n - 1 || y == 0 || y == m - 1)
            {
                escaped = true;
                escape_pos = {x, y};
                break;
            }

            for (int d = 0; d < 4; d++)
            {
                int dx = dir[d].first, dy = dir[d].second;
                int nx = x + dx, ny = y + dy;
                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    grid[nx][ny] != '#' && person_time[nx][ny] == INF)
                {
                    if (person_time[x][y] + 1 < monster_time[nx][ny])
                    {
                        person_time[nx][ny] = person_time[x][y] + 1;
                        parent[nx][ny] = {x, y};
                        pq.push({nx, ny});
                    }
                }
            }
        }

        if (escaped)
        {
            cout << "YES\n";
            string path;
            pair<int, int> cur = escape_pos;
            while (cur != start)
            {
                pair<int, int> p = parent[cur.first][cur.second];
                for (int d = 0; d < 4; d++)
                {
                    if (p.first + dir[d].first == cur.first &&
                        p.second + dir[d].second == cur.second)
                    {
                        path += move_dir[d];
                        break;
                    }
                }
                cur = p;
            }
            reverse(path.begin(), path.end());
            cout << path.size() << nl;
            cout << path << nl;
        }
        else
        {
            cout << "NO\n";
        }
    }
}
