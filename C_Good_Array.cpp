#include <bits/stdc++.h>
using namespace std;

// ---------- FAST IO ----------
#define FAST_IO                  \
    ios::sync_with_stdio(false); \
    cin.tie(NULL);               \
    cout.tie(NULL);

// ---------- TYPEDEFS ----------
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<vector<int>> vvi;
typedef vector<ll> vl;

// ---------- CONSTANTS ----------
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const int MAXN = 2e5 + 5;

// ---------- MACROS ----------
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define ff first
#define ss second
#define rep(i, a, b) for (int i = (a); i < (b); i++)
#define repr(i, a, b) for (int i = (a); i >= (b); i--)
#define sz(x) (int)(x).size()

// ---------- DEBUG (disabled on online judge) ----------
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << "\n";
#else
#define debug(x)
#endif

// ---------- UTILITY FUNCTIONS ----------
inline ll addmod(ll a, ll b) { return (a + b) % MOD; }
inline ll mulmod(ll a, ll b) { return (a * b) % MOD; }
ll modpow(ll a, ll b, ll m = MOD)
{
    ll res = 1;
    a %= m;
    while (b)
    {
        if (b & 1)
            res = (res * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}
ll gcdll(ll a, ll b) { return b == 0 ? a : gcdll(b, a % b); }
ll lcmll(ll a, ll b) { return (a / gcdll(a, b)) * b; }

vector<int> primes;
vector<bool> is_prime;
void sieve(int n)
{
    is_prime.assign(n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= n; i++)
    {
        if (is_prime[i])
        {
            for (int j = i * i; j <= n; j += i)
                is_prime[j] = false;
        }
    }
    for (int i = 2; i <= n; i++)
        if (is_prime[i])
            primes.pb(i);
}

template <typename T>
void read(vector<T> &v, int n)
{
    v.resize(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
}
vvi moves = {
    {1, 0},
    {0, -1},
    {0, 1},
    {-1, 0},
};
// solve
void dfs(int node, int parent, int consec, int m, vi &V, vvi &E, int &ans)
{
    if (V[node] == 1)
        consec++;
    else
        consec = 0;

    if (consec > m)
        return;

    bool isLeaf = true;
    for (auto to : E[node])
    {
        if (to == parent)
            continue;
        isLeaf = false;
        dfs(to, node, consec, m, V, E, ans);
    }

    if (isLeaf)
        ans++;
}

ll Nc2(ll temp)
{
    if (temp < 2)
        return 0;
    else
        return (temp * (temp - 1)) / 2;
}

bool keep(int x, vector<int> arr, int h)
{
    vi temp(arr.begin(), arr.begin() + x + 1);
    sort(temp.begin(), temp.end());
    reverse(temp.begin(), temp.end());
    ll ans = 0;
    for (int i = 0; i < temp.size(); i += 2)
    {
        ans += temp[i];
    }
    return ans <= h;
}

// ---------- SOLVE FUNCTION ----------
void solve()
{
    int n;
    cin >> n;
    vl arr;
    read(arr, n);
    map<int, int> mpp;
    ll total = 0;
    for (int i = 0; i < n; i++)
    {
        mpp[arr[i]]++;
        total += arr[i];
    }
    vi ans;
    // for (int i = 0; i < n; i++)
    // {
    //     mpp[arr[i]]--;
    //     total -= arr[i];
    //     if (!(total & 1))
    //     {
    //         ll half = total / 2;
    //         if (mpp.find(half) != mpp.end())
    //         {
    //             if (mpp[half] != 0)
    //             {
    //                 ans.pb(i);
    //             }
    //         }
    //     }
    //     mpp[arr[i]]++;
    //     total += arr[i];
    // }

    for (int i = 0; i < n; i++)
    {
        mpp[arr[i]]--;
        total -= arr[i];
        if (!(total & 1))
        {
            ll half = total / 2;
            if ((half < 1e6 + 1) & (mpp[half] != 0))
            {
                ans.pb(i);
            }
        }
        mpp[arr[i]]++;
        total += arr[i];
    }
    cout << ans.size() << endl;
    for (auto &nice : ans)
        cout << nice + 1 << " ";
    cout << endl;

    // int n;
    // cin >> n;
    // vl arr;
    // read(arr, n);

    // const int MAXA = 1e6 + 1;
    // vector<int> mpp(MAXA, 0);

    // ll total = 0;
    // for (int i = 0; i < n; i++)
    // {
    //     mpp[arr[i]]++;
    //     total += arr[i];
    // }
    // vi ans;
    // for (int i = 0; i < n; i++)
    // {
    //     mpp[arr[i]]--;
    //     total -= arr[i];
    //     if (!(total & 1))
    //     {
    //         ll half = total / 2;
    //         if (half < MAXA && mpp[half] != 0)
    //         {
    //             ans.pb(i);
    //         }
    //     }
    //     mpp[arr[i]]++;
    //     total += arr[i];
    // }
    // cout << ans.size() << endl;
    // for (auto &nice : ans)
    //     cout << nice + 1 << " ";
    // cout << endl;
}

// ---------- MAIN ----------
int main()
{
    FAST_IO;
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
}