#include <bits/stdc++.h>
using namespace std;

#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

mt19937_64 RNG(chrono::steady_clock::now().time_since_epoch().count());

#define int long long
#define rep(i, x, n) for (int i = x; i < n; i++)
#define rrep(i, x, n) for (int i = n; i >= x; i--)
#define all(x) (x).begin(), (x).end()
#define fi first
#define se second
#define endl "\n"
#define pb push_back
#define pii pair<int, int>
#define vi vector<int>
#define vii vector<pair<int, int>>
#define vvi vector<vector<int>>
#define inf (int)1e18

const int M = 1e9 + 7;
// const int M = 998244353;

// Binary Exponentiation
int binExp(int a, int b)
{
    int x = 1;
    while (b)
    {
        if (b & 1)
            x = (x * 1ll * a) % M;
        a = (a * 1ll * a) % M;
        b >>= 1;
    }
    return x;
}

void Solve()
{
    int n;
    cin >> n;
    vi a(n);
    int ones = 0;
    rep(i, 0, n)
    {
        cin >> a[i];
        if (a[i] == 1)
            ones++;
    }
    if (ones == n)
        cout << (ones & 1 ? "Alice\n" : "Bob\n");
    else
        cout << (ones & 1 ? "Bob\n" : "Alice\n");
}

int32_t main()
{
    auto begin = std::chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;
    // freopen("in",  "r", stdin);
    // freopen("out", "w", stdout);

    cin >> t;
    while (t--)
    {
        // cout << "Case #" << i << ": ";
        Solve();
    }
    auto end = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::nanoseconds>(end - begin);
    // cerr << "Time measured: " << elapsed.count() * 1e-9 << " seconds.\n";
    return 0;
}