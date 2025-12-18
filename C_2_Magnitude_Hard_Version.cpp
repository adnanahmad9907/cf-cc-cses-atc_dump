#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2e6 + 5;

int spf[MAXN];
void sieve()
{
    for (int i = 2; i < MAXN; i++)
    {
        if (spf[i] == 0)
        {
            for (int j = i; j < MAXN; j += i)
            {
                if (spf[j] == 0)
                    spf[j] = i;
            }
        }
    }
}

vector<int> fac(int x)
{
    set<int> brr;
    while (x > 1)
    {
        int p = spf[x];
        brr.insert(p);
        while (x % p == 0)
            x /= p;
    }
    return vector<int>(brr.begin(), brr.end());
}

class Solution
{
public:
    int minJumps(vector<int> &arr)
    {
        sieve();
        int n = arr.size();
        vector<bool> vis(n, false);
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++)
        {
            if (spf[arr[i]] != arr[i])
            {
                vector<int> brr = fac(arr[i]);
                for (int f : brr)
                {
                    mp[f].push_back(i);
                }
            }
        }

        queue<int> q;
        q.push(0);
        vis[0] = true;
        vector<int> dis(n, 0);

        map<int, bool> mp2;

        while (!q.empty())
        {
            int i = q.front();
            q.pop();

            if (i == n - 1)
                return dis[i];

            if (i + 1 < n && !vis[i + 1])
            {
                vis[i + 1] = true;
                dis[i + 1] = dis[i] + 1;
                q.push(i + 1);
            }

            if (i - 1 >= 0 && !vis[i - 1])
            {
                vis[i - 1] = true;
                dis[i - 1] = dis[i] + 1;
                q.push(i - 1);
            }
            if (spf[arr[i]] == arr[i])
            {
                if (mp2[arr[i]] == true)
                {
                    continue;
                }
                mp2[arr[i]] = true;
                for (auto j : mp[arr[i]])
                {
                    if (!vis[j])
                    {
                        vis[j] = true;
                        q.push(j);
                        dis[j] = dis[i] + 1;
                    }
                }
            }
        }

        return -1;
    }
};