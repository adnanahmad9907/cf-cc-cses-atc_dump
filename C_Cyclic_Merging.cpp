#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    map<ll, int> freq;
    for (auto v : a)
        freq[v]++;

    vector<int> cnt;
    for (auto &p : freq)
        cnt.push_back(p.second);
    int m = cnt.size();

    vector<ll> dp(n + 1, 0), ndp(n + 1, 0);
    dp[0] = 1;

    for (int c : cnt)
    {
        fill(ndp.begin(), ndp.end(), 0);

        for (int j = 0; j <= n; j++)
        {
            if (dp[j] == 0)
                continue;

            for (int use = 0; use <= c && j + use <= n; use++)
            {
                ndp[j + use] += dp[j];
            }
        }
        dp.swap(ndp);
    }

    // for (int k = 1; k <= n; k++)
    // {
    //     cout << dp[k] << " ";
    // }
    cout << accumulate(dp.begin(), dp.end(), 0ll) << endl;

    return 0;
}
