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

struct Trie
{
    char val;
    Trie *children[26];
    bool isEnd;
    Trie(char _val)
    {
        val = _val;
        rep(i, 0, 26) children[i] = NULL;
        isEnd = false;
    }
};
Trie *root;
void insert(string word)
{
    Trie *t = root;
    for (char &c : word)
    {
        if (!t->children[c - 'a'])
            t->children[c - 'a'] = new Trie(c);
        t = t->children[c - 'a'];
    }
    t->isEnd = true;
}

int ans = 0;
int dfs(Trie *node)
{
    int cur = 1;
    if (!node->isEnd)
        return 0ll;
    rep(i, 0, 26)
    {
        if (node->children[i])
        {
            cur = max(cur, 1 + dfs(node->children[i]));
        }
    }

    ans = max(ans, cur);
    return cur;
}

void Solve()
{
    int n;
    cin >> n;
    string s;
    root = new Trie('0');
    rep(i, 0, n)
    {
        cin >> s;
        insert(s);
    }
    rep(i, 0, 26)
    {
        if (root->children[i])
        {
            dfs(root->children[i]);
        }
    }
    cout << ans << endl;
}

int32_t main()
{
    auto begin = std::chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;
    // freopen("in",  "r", stdin);
    // freopen("out", "w", stdout);

    // cin >> t;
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