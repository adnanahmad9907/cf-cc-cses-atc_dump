#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    vector<array<int, 3>> v(n);
    for (int i = 0; i < n; i++)
    {
        v[i] = {a[i], b[i], i};
    }

    sort(v.begin(), v.end(), [](auto &x, auto &y)
         {
    if (x[1] != y[1]) return x[1] < y[1];  
    return x[0] > y[0]; });

    vector<int> ans(n);
    int last = v.back()[1];
    for (int k = n - 1; k >= 0; k--)
    {
        ans[v[k][2]] = min(last, v[k][1]);
        last = ans[v[k][2]];
        last -= v[k][0];
    }

    for (auto x : ans)
        cout << x << " ";
    cout << endl;
}

int32_t main()
{

    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}