#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;
using namespace chrono;

#define mod 1000000007
#define pb push_back
#define ff first
#define ss second
#define pii pair<int, int>
#define vb vector<bool>
#define int long long
#define ld long double
#define vi vector<int>
#define vvi vector<vector<int>>
#define vvc vector<vector<char>>
#define vll vector<long long>
#define vc vector<char>
#define vs vector<string>
#define s string
#define endl "\n"
#define all(x) (x).begin(), (x).end()
#define cneg cout << -1 << endl;
#define fastio()                      \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);

// Read this whenever you feel like giving up
// Its not you versus the however many people giving the contest
// Its you versus the problem
// You are not competing with anyone
// You are competing with yourself
// You are trying to be better than you were yesterday
// You are trying to be better than you were 5 minutes ago
// You are trying to be better than you were 5 seconds ago
// So keep going
// Keep pushing
// and keep trying until you finish the problem

template <typename T>
class STree
{
    vector<T> vals;
    int sz;
    T defVal;

    int _expr(int x)
    {
        return max(vals[2 * x + 1][0] + vals[2 * x + 1][1], vals[2 * x + 2][0] + vals[2 * x + 2][1]);
    }

    int _expr(T left, T right)
    {
        return max(left[0] + left[1], right[0] + right[1]);
    }

    void _print()
    {
        for (auto i : vals)
        {
            cout << i << " ";
        }
        cout << endl;
    }

    void _print(T v)
    {
        cout << v[0] << "|" << v[1] << " ";
    }

    void _printT()
    {
        int pwr = 1;
        int size = 2 * sz - 1;
        int idx = 0;

        while (size)
        {
            for (int i = idx; i < idx + pwr; i++)
            {
                _print(vals[i]);
            }
            cout << endl;
            idx += pwr;
            size -= pwr;
            pwr *= 2;
        }
    }

    void _build(int lx, int rx, int x, vector<int> &a)
    {
        if (rx - lx == 0) // at the correct element
        {
            if (lx >= a.size())
                return;

            vals[x][0] = a[lx];
            return;
        }

        int mid = lx + (rx - lx) / 2;
        _build(lx, mid, 2 * x + 1, a);
        _build(mid + 1, rx, 2 * x + 2, a);

        vals[x][0] = _expr(x);
    }

    int _query(int lx, int rx, int x, int l, int r)
    {
        if (rx < l || lx > r) // outside range
        {
            return defVal[0];
        }
        if (rx <= r && lx >= l) // completely inside
        {
            return vals[x][0] + vals[x][1];
        }

        int mid = lx + (rx - lx) / 2;
        int push = vals[x][1];
        vals[x][1] = 0;
        vals[2 * x + 1][1] += push;
        vals[2 * x + 2][1] += push;

        int left = _query(lx, mid, 2 * x + 1, l, r);
        int right = _query(mid + 1, rx, 2 * x + 2, l, r);

        return max(left, right);
    }

    void _set(int l, int r, int x, int lx, int rx, int v) // add to l, r value v
    {
        if (rx < l || lx > r) // outside range
        {
            return;
        }
        if (rx <= r && lx >= l) // completely inside
        {
            vals[x][1] += v;
            return;
        }

        int mid = lx + (rx - lx) / 2;
        int push = vals[x][1];
        vals[x][1] = 0;
        vals[2 * x + 1][1] += push;
        vals[2 * x + 2][1] += push;

        _set(l, r, 2 * x + 1, lx, mid, v);
        _set(l, r, 2 * x + 2, mid + 1, rx, v);

        vals[x][0] = _expr(x);
    }

public:
    STree(vi &a, T d)
    {
        int n = a.size();
        int bits = ceil(log2(n));
        int size = 1 << (bits);
        sz = size;
        defVal = d;

        vals.assign(2 * size - 1, defVal);
        build(a, size);
    }

    void build(vi &a, int sz)
    {
        _build(0, sz - 1, 0, a);
    }

    int query(int l, int r) // query range [l, r] - 0-indexed
    {
        return _query(0, sz - 1, 0, l, r);
    }

    void set(int l, int r, int v) // set ith value to v - 0-indexed
    {
        _set(l, r, 0, 0, sz - 1, v);
    }

    void print()
    {
        _print();
    }

    void printT()
    {
        _printT();
    }
};

void print(vi a)
{
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

void print(vvi a)
{
    for (int i = 0; i < a.size(); i++)
    {
        print(a[i]);
    }
    cout << endl;
}

void print(auto a)
{
    for (auto i : a)
    {
        cout << i << " ";
    }
    cout << endl;
}

void solve()
{
    int n;
    cin >> n;

    int q;
    cin >> q;

    vi a(n);
    vi b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        b[i] = a[i];
        if (i != 0)
            a[i] += a[i - 1];
    }

    // print(a);
    // print(b);

    STree sgt(a, vi(2, 0));

    // sgt.printT();

    for (int i = 0; i < q; i++)
    {
        int t;
        cin >> t;

        // cout << endl;
        if (t == 2)
        {
            int l, r;
            cin >> l >> r;
            l--, r--;

            cout << max(0ll, (sgt.query(l, r) - (l != 0 ? sgt.query(l - 1, l - 1) : 0))) << endl;
        }
        else
        {
            int k, v;
            cin >> k >> v;
            k--;

            sgt.set(k, n - 1, v - b[k]);
            b[k] = v;
        }

        // print(b);
        // sgt.printT();
    }

    cout << endl;
}

#undef int
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    freopen("error.txt", "w", stderr);
#endif
    fastio();

    auto start1 = high_resolution_clock::now();

    int t = 1;
    // cin >> t;

    while (t--)
    {
        solve();
    }

    auto stop1 = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop1 - start1);
#ifndef ONLINE_JUDGE
    cerr << "Time: " << duration.count() << " ms" << endl;
#endif

    return 0;
}

// Code with passion, conquer with persistence. Keep coding, keep winning.

// ALL SNIPPETS
// qa: Base template
// ia: Input array
// ye: yes
// no: no
// os: ordered set
// bp: Binary exponentiation
// bpm: Binary exponentiation with modulo
// bsmx: Binary search for max
// bsmn: Binary search for min
// quad: Quadratic Equation
// segtree: STree class snippet
// ig: input graph
// in: input n
// inm: input n m
// constructpath: For loop to construct path snippet
// matrixexpo: Matrix class and exponentiation
// combo: nCr
// modinv: Mod Inverse
// dijkstra: Dijkstra algo for sparse graph where m ~= n, T.C = O(nlogn + m)
// floydwarshall: floyd warshall dist all pairs
// dgcycle: Directed Cycle check
// ugcycle: UnDirected Cycle check