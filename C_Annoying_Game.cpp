/*
    author: kartik8800
*/
#include <bits/stdc++.h>
#define fast_io                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)
#define ll long long
using namespace std;
#define left(i) (2 * i + 1)
#define right(i) (2 * i + 2)
#define parent(i) ((i - 1) / 2)
#include <vector>
// code refrence:https://ideone.com/MhVmBs
template <class T>
class SegmentTree
{
public:
    SegmentTree(std::vector<T> data, T value, T (*combine)(T obj1, T obj2));
    SegmentTree(T ar[], int n, T value, T (*combine)(T obj1, T obj2));
    T query(int l, int r);
    void update(int idx, T val);
    // TODO lazy propagation
private:
    T *tree;
    void buildTree(std::vector<T> data);
    int segTreeSize;
    T valueForExtraNodes;
    T (*combine)(T obj1, T obj2);
    int calculateSize(int n);
    T queryHelper(int l, int r, int st, int ed, int node);
};

template <class T>
SegmentTree<T>::SegmentTree(std::vector<T> data,
                            T value, T (*combine)(T obj1, T obj2))
{
    this->combine = combine;
    valueForExtraNodes = value;
    segTreeSize = calculateSize(data.size());
    buildTree(data);
}

template <class T>
SegmentTree<T>::SegmentTree(T ar[], int n,
                            T value, T (*combine)(T obj1, T obj2))
{
    this->combine = combine;
    valueForExtraNodes = value;
    segTreeSize = calculateSize(n);

    std::vector<T> data;
    for (int i = 0; i < n; i++)
        data.push_back(ar[i]);

    buildTree(data);
}

template <class T>
int SegmentTree<T>::calculateSize(int n)
{
    int pow2 = 1;
    while (pow2 < n)
    {
        pow2 = pow2 << 1;
    }
    return 2 * pow2 - 1;
}

template <class T>
T SegmentTree<T>::query(int l, int r)
{
    int st = 0, ed = segTreeSize / 2;
    return queryHelper(l, r, st, ed, 0);
}

template <class T>
T SegmentTree<T>::queryHelper(int l, int r, int st, int ed, int node)
{
    if ((r < st) || (l > ed) || (l > r))
        return valueForExtraNodes;
    if (st >= l && ed <= r)
        return tree[node];
    T leftVal = queryHelper(l, r, st, (st + ed) / 2, left(node));
    T rightVal = queryHelper(l, r, (st + ed) / 2 + 1, ed, right(node));
    return combine(leftVal, rightVal);
}

template <class T>
void SegmentTree<T>::buildTree(std::vector<T> data)
{
    int n = data.size();
    tree = new T[segTreeSize];
    int extraNodes = (segTreeSize / 2 + 1) - n;
    for (int i = segTreeSize - 1; i >= 0; i--)
    {
        if (extraNodes > 0)
        {
            tree[i] = valueForExtraNodes;
            extraNodes--;
        }
        else if (n > 0)
        {
            tree[i] = data[n - 1];
            n--;
        }
        else
            tree[i] = combine(tree[left(i)], tree[right(i)]);
    }
}

template <class T>
void SegmentTree<T>::update(int idx, T val)
{
    int segTreeIdx = (segTreeSize / 2) + idx;
    tree[segTreeIdx] = val;
    while (parent(segTreeIdx) >= 0)
    {
        segTreeIdx = parent(segTreeIdx);
        if (right(segTreeIdx) < segTreeSize)
            tree[segTreeIdx] = combine(tree[left(segTreeIdx)], tree[right(segTreeIdx)]);
        if (segTreeIdx == 0)
            break;
    }
}

// SEGMENT TREE NODE WITH REQUIRED INFO
struct node
{
    ll maxSumSub;
    ll sumOfAllElements;
    ll prefix;
    ll suffix;
    node() {}
    // For a leaf node, all these values are simply equal to A[x] if
    // node represents range [x,x]
    node(ll val)
    {
        maxSumSub = sumOfAllElements = prefix = suffix = val;
    }
};

// Generate result for parent node using child nodes.
node combine(node x, node y)
{
    node res;
    res.sumOfAllElements = x.sumOfAllElements + y.sumOfAllElements;

    res.prefix = max(x.prefix, x.sumOfAllElements + y.prefix);
    res.suffix = max(y.suffix, y.sumOfAllElements + x.suffix);
    res.maxSumSub = max({x.maxSumSub, y.maxSumSub, x.suffix + y.prefix});
    return res;
}

/**
 *    author:  adnanahmad
 *    created: 2025.11.29 20:58:09
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
// typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

// signed main()
// {
//     IO;
//     ll t = 1;
//     cin >> t;
//     for (ll z = 0; z < t; z++)
//     {
//         ll n;
//         cin>>n;

//     }
// }
int main()
{
    fast_io;
    ll t;
    cin >> t;
    while (t--)
    {

        int t, i, j, n, q;

        cin >> n >> q;
        vector<node> v(n);
        vector<ll> arr(n);
        for (i = 0; i < n; i++)
        {
            cin >> j;
            v[i] = node(j);
            arr[i] = j;
        }
        vector<ll> brr(n);
        for (auto &i : brr)
        {
            cin >> i;
        }
        // debug(arr);
        // debug(brr);
        node identityNode;
        identityNode.maxSumSub = -1e12;
        identityNode.prefix = -1e12;
        identityNode.suffix = -1e12;
        identityNode.sumOfAllElements = 0;
        SegmentTree<node> sg(v, identityNode, combine);

        // while (q--)
        // {
        //     cin >> i >> j;
        //     sg.update(i - 1, j);
        //     node as = sg.query(0, n - 1);
        //     cout << (as.maxSumSub) << '\n';
        // }
        ll ans = sg.query(0, n - 1).maxSumSub;
        if (!(q & 1))
        {
            cout << ans << endl;
            continue;
        }
        for (int i = 0; i < n; i++)
        {
            // cout << "a";
            sg.update(i, arr[i] + brr[i]);
            ans = max(ans, sg.query(0, n - 1).maxSumSub);
            sg.update(i, arr[i]);
        }
        cout << ans << nl;
        // now lets say if alice add somewhere and bob subtracted somewhere else bruh
        // this
    }
    return 0;
}
