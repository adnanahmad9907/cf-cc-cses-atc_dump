#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;

#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

mt19937_64 RNG(chrono::steady_clock::now().time_since_epoch().count());
typedef __gnu_pbds::tree<int, __gnu_pbds::null_type, less<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;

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
const int M2 = 998244353;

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
    int ll, rr;
    cin >> ll >> rr;
    function<int(int)> calculate = [&](int x)
    {
        if (x < 3)
            return x + 1;
        return calculate(x / 3) + 1 + x % 3;
    };
    function<int(int, int)> query = [&](int l, int r)
    {
        if (r < l)
            return -inf;
        int ans = 0;
        if (r - l + 1 <= 3)
        {
            rep(i, l, r + 1)
            {
                ans = max(ans, calculate(i));
            }
            return ans;
        }
        int l1 = (l + 2) / 3 * 3, r1 = r / 3 * 3;
        int l3 = (l % 3) ? l1 - 3 : l1, r3 = (r % 3 < 2) ? r1 - 3 : r1;
        ans = max(ans, query(l3 / 3, r3 / 3) + 3);
        if (r % 3 == 0)
        {
            ans = max(ans, calculate(r));
        }
        else if (r % 3 == 1)
        {
            ans = max({ans, calculate(r - 1), calculate(r)});
        }
        return ans;
    };
    cout << query(ll, rr) << endl;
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