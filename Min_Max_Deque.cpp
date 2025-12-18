/**
 *    author:  adnanahmad
 *    created: 2025.09.03 21:23:39
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);

const long long mod = 1e9 + 7;
typedef long long ll;
struct Node
{
    bool suf;
    bool final;
};

vector<int> a;
vector<Node> tre;
int n, m;
Node merge(const Node &l, const Node &r)
{
    Node res;
    res.suf = l.suf && r.suf;
    res.final = (l.final && r.suf) || r.final;
    return res;
}
void build(int i, int l, int r, int K)
{
    if (l == r)
    {
        bool p_k = (a[2 * l] >= K);
        bool q_k = (a[2 * l + 1] >= K);
        tre[i] = {p_k, q_k};
        return;
    }
    int i = (l + r) / 2;
    build(2 * i, l, i, K);
    build(2 * i + 1, i + 1, r, K);
    tre[i] = merge(tre[2 * i], tre[2 * i + 1]);
}
bool can_achieve(int K)
{
    if (a[n - 1] < K)
    {
        return false;
    }
    if (m == 0)
    {
        return max(a[0], a[1]) >= K;
    }

    build(1, 1, m, K);

    Node res = tre[1];
    bool w = (max(a[0], a[1]) >= K);

    bool ok = w && res.suf;
    bool ok2 = res.final;

    return ok || ok2;
}

int f()
{
    int l = 1, r = n, final = 0;
    while (l <= r)
    {
        int i = l + (r - l) / 2;
        if (can_achieve(i))
        {
            final = i;
            l = i + 1;
        }
        else
        {
            r = i - 1;
        }
    }
    return final;
}

void solve()
{
    int q;
    cin >> n >> q;
    a.assign(n, 0);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    m = (n - 3) / 2;
    if (n > 1)
    {
        tre.assign(4 * (m + 1), {false, false});
    }

    cout << f();

    for (int k = 0; k < q; ++k)
    {
        int p, x;
        cin >> p >> x;
        a[p - 1] = x;
        cout << " " << f();
    }
    cout << "\n";
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        solve();
    }
}
