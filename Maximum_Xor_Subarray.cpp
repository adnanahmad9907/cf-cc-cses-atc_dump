// Created by Adnan Ahmad
// Created on 2025-07-19

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

struct TrieNode
{
    TrieNode *next[2];
    TrieNode()
    {
        next[0] = next[1] = nullptr;
    }
};

struct Trie
{
    TrieNode *root = new TrieNode();

    void insert(ll num)
    {
        TrieNode *node = root;
        for (int i = 31; i >= 0; i--)
        {
            int bit = (num >> i) & 1;
            if (!node->next[bit])
                node->next[bit] = new TrieNode();
            node = node->next[bit];
        }
    }

    ll maxXor(ll num)
    {
        TrieNode *node = root;
        ll res = 0;
        for (int i = 31; i >= 0; i--)
        {
            int bit = (num >> i) & 1;
            if (node->next[bit ^ 1])
            {
                res |= (1LL << i);
                node = node->next[bit ^ 1];
            }
            else
            {
                node = node->next[bit];
            }
        }
        return res;
    }
};

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        Trie tr;
        tr.insert(0ll);
        ll ans = 0;
        ll pre = 0;
        for (int i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            ans = max(ans, a);
            pre = pre ^ a;
            ans = max(ans, tr.maxXor(pre));
            tr.insert(pre);
        }
        cout << ans << nl;
    }
}