#include <bits/stdc++.h>
using namespace std;

typedef signed long long ll;
typedef unsigned long long ull;
#define all(x) x.begin(), x.end()
#define fi first
#define se second
#define pb push_back
#define pii pair<ll, ll>
#define vi vector<ll>
#define vii vector<pair<ll, ll>>
#define vvi vector<vector<ll>>
#define loop(i, j, k) for (ll i = j; i < k; i++)
#define rloop(i, j, k) for (ll i = j; i >= k; i--)
#define rall(x) x.rbegin(), x.rend()
#define nl endl
#define io                        \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define dbg(v) \
    cout << "Line(" << _LINE_ << ") -> " << #v << " = " << (v) << endl;

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

mt19937_64 RNG(chrono::steady_clock::now().time_since_epoch().count());
struct custom_hash
{
    static uint64_t splitmix64(uint64_t x)
    {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const
    {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

// TO INCREASE STACK SIZE ON LOCAL SYSTEM ==> "ulimit -s unlimited"

// MODULAR EXPONENTIATION
ll M = 1e9 + 7;
ll mypow(ll x, ll y)
{
    if (x == 0)
        return 0;
    if (y == 0)
        return 1;
    if ((y & 1) == 1)
    {
        return (x * mypow(x, y - 1)) % M;
    }
    else
    {
        return mypow((x * x) % M, y / 2) % M;
    }
}

// Z-function
vector<ll> z_function(string s)
{
    ll n = s.size();
    vector<ll> z(n);
    ll l = 0, r = 0;
    for (ll i = 1; i < n; i++)
    {
        if (i < r)
        {
            z[i] = min(r - i, z[i - l]);
        }
        while (i + z[i] < n && s[z[i]] == s[i + z[i]])
        {
            z[i]++;
        }
        if (i + z[i] > r)
        {
            l = i;
            r = i + z[i];
        }
    }
    return z;
}

// Correctness proved in https://github.com/kth-competitive-programming/kactl/blob/master/doc/modmul-proof.pdf
// twice faster than (__int128_t)a * b % M
using ull = unsigned long long;
ull mod_mul(ull a, ull b, ull M)
{
    long long res = a * b - M * ull(1.L / M * a * b);
    return res + M * (res < 0) - M * (res >= (long long)M);
}
ull mod_pow(ull b, ull e, ull mod)
{
    ull res = 1;
    for (; e; b = mod_mul(b, b, mod), e >>= 1)
        if (e & 1)
            res = mod_mul(res, b, mod);
    return res;
}

// Millar Rabin Primality Test
// 7 times slower than a^b mod c
bool is_prime(ull n)
{
    if (n < 2 || n % 6 % 4 != 1)
        return (n | 1) == 3;
    ull s = __builtin_ctzll(n - 1), d = n >> s;
    for (ull a : {2, 7, 22, 31, 58, 100, 1331, 3525323})
    {
        ull p = mod_pow(a, d, n), i = s;
        while (p != 1 && p != n - 1 && a % n && i--)
            p = mod_mul(p, p, n);
        if (p != n - 1 && i != s)
            return false;
    }
    return true;
}
// Pollard rho algorithm
// O(n^{1/4})
ull get_factor(ull n)
{
    auto f = [n](ull x)
    {
        return mod_mul(x, x, n) + 1;
    };
    ull x = 0, y = 0, t = 30, prd = 2, i = 1, q;
    while (t++ % 40 || gcd(prd, n) == 1)
    {
        if (x == y)
            x = ++i, y = f(x);
        if (q = mod_mul(prd, max(x, y) - min(x, y), n))
            prd = q;
        x = f(x), y = f(f(y));
    }
    return gcd(prd, n);
}
// Returns {p, e} in increasing order of p
vector<pair<ll, ll>> factorize(ull n)
{
    assert(n > 0);
    auto recurse = [&](auto self, ull n) -> vector<ull>
    {
        if (n == 1)
            return {};
        if (is_prime(n))
            return {n};
        ull x = get_factor(n);
        auto l = self(self, x), r = self(self, n / x);
        l.insert(l.end(), r.begin(), r.end());
        return l;
    };
    auto pfact = recurse(recurse, n);
    sort(pfact.begin(), pfact.end());
    vector<pair<ll, ll>> fact;
    for (auto l = 0; l < (int)pfact.size();)
    {
        int r = l;
        while (r < (int)pfact.size() && pfact[l] == pfact[r])
            ++r;
        fact.push_back({(ll)pfact[l], r - l});
        l = r;
    }
    return fact;
}

ll T = 1;

void Solve()
{
    ll n;
    cin >> n;
    vii adj[n + 1];
    int u, v, w;
    loop(i, 1, n)
    {
        cin >> u >> v >> w;
        adj[u].pb({v, w});
        adj[v].pb({u, w});
    }
    int ans = 0;
    vvi dp(n + 1, vi(2));
    vi ww(n + 1);
    function<pii(int, int)> dfs = [&](int u, int par)
    {
        int ans1 = 1, ans2 = 1;
        ll cnt1 = 0, cnt2 = 0;
        ll cnt = 0;
        for (auto &v : adj[u])
        {
            if (v.fi == par)
                continue;
            ww[v.fi] = v.se;
            auto child = dfs(v.fi, u);
            dp[u][0] += child.fi;
            dp[u][1] += child.se;
            cnt++;
            if (v.se > ww[u])
            {
                ans1 += dp[v.fi][1] - 1;
            }
            if (v.se < ww[u])
            {
                ans2 += dp[v.fi][0] - 1;
            }
        }
        cout << u << nl;
        cout << ans1 << " " << ans2 << endl;
        cout << dp[u][0] << " " << dp[u][1] << nl;
        ans += dp[u][0] + dp[u][1] - 1;
        return make_pair(ans1 * dp[u][0] + cnt, ans2 * dp[u][1] + cnt);
    };
    dfs(1, 0);
    cout << ans << nl;
}

int main()
{

    // #ifndef ONLINE_JUDGE
    //     freopen("warm_up_put.txt" , "r" , stdin);
    //     freopen("output.txt" , "w" , stdout);
    // #endif

    io auto begin = std::chrono::high_resolution_clock::now();
    ll t = 1;
    //  cin >> t;

    while (t--)
    {
        // cout << "Case #" << T << ": ";
        Solve();
        // T++;
    }
    auto end = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::nanoseconds>(end - begin);
    // cerr << "Time measured: " << elapsed.count() * 1e-9 << " seconds.\n";
}