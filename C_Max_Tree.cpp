int n;
if (!(cin >> n))
    return 0;
vector<int> arr(n);
for (int i = 0; i < n; ++i)
{
    cin >> arr[i];
}
vector<vector<int>> dp_cur(n + 1, vector<int>(n + 1));
vector<vector<int>> dp_nxt(n + 1, vector<int>(n + 1));

dp_cur[0][0] = 1; // empty subsequence

for (int idx = 0; idx < n; ++idx)
{
    for (int M = 0; M <= n; ++M)
        for (int G = 0; G <= n; ++G)
            dp_nxt[M][G] = 0;

    int x = arr[idx];
    for (int M = 0; M <= n; ++M)
    {
        for (int G = 0; G <= M; ++G)
        {
            const int &cnt = dp_cur[M][G];
            if (cnt == 0)
                continue;
            dp_nxt[M][G] += cnt;

            if (G > x)
                continue;
            int M2 = (M > x ? M : x);
            int G2 = (M > x ? max(G, x) : G);
            dp_nxt[M2][G2] += cnt;
        }
    }
    dp_cur.swap(dp_nxt);
}

int total = 0;
for (int M = 0; M <= n; ++M)
    for (int G = 0; G <= M; ++G)
        total += dp_cur[M][G];

cout << total << '\n';