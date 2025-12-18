/**
 *    author:  adnanahmad
 *    created: 2025.11.06 01:10:14
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

struct TrieNode
{
    TrieNode *child[26];
    ll count;

    TrieNode()
    {
        count = 0;
        for (ll i = 0; i < 26; i++)
        {
            child[i] = nullptr;
        }
    }
};

class Trie
{
private:
    TrieNode *root;

public:
    Trie()
    {
        root = new TrieNode();
    }

    void insert(const string &s)
    {
        TrieNode *node = root;
        for (char c : s)
        {
            ll idx = c - 'a';
            if (node->child[idx] == nullptr)
            {
                node->child[idx] = new TrieNode();
            }
            node = node->child[idx];
            node->count++;
        }
    }

    ll counts(const string &s)
    {
        TrieNode *node = root;
        ll var = 0;
        for (char c : s)
        {
            ll idx = c - 'a';
            node = node->child[idx];
            if (node == nullptr)
            {
                break;
            }
            var += node->count;
        }
        return var;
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
        vector<string> arr(n);
        ll final = 0;
        ll sum = 0;
        for (auto &i : arr)
        {
            cin >> i;
            sum += i.size();
        }
        final = sum * n;
        final += sum * n;
        Trie t;
        for (auto i : arr)
        {
            t.insert(i);
        }
        for (auto &i : arr)
        {
            reverse(i.begin(), i.end());
            // cout << t.counts(i) << nl;
            final -= 2 * t.counts(i);
        }
        cout << final << nl;
    }
}