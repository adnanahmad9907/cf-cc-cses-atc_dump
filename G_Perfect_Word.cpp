/**
 *    author:  adnanahmad
 *    created: 2025.10.12 11:15:23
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
struct Tn
{
    Tn *child[26];
    bool E;

    Tn()
    {
        E = false;
        for (int i = 0; i < 26; i++)
        {
            child[i] = nullptr;
        }
    }
};
ll ans = 0;
int dfs(string s)
{
    ans = max(ans, 1ll * (int)s.size());
    // string
    for (int i = 0; i < 26; i++)
    {
        string t = s;
        t += i + 'a';
        int n = t.size();
        bool ba = true;
        for (int i = 0; i < n; i++)
        {
            if (tr.search(t.substr(i, n - i)) == false)
            {
                ba = false;
            }
        }
        if (ba)
        {
            dfs(t);
        }
    }
}

class Trie
{
private:
    Tn *root;

public:
    Trie() { root = new Tn(); }
    void insert(const string &word)
    {
        Tn *node = root;
        for (char c : word)
        {
            int idx = c - 'a';
            if (node->child[idx] == nullptr)
            {
                node->child[idx] = new Tn();
            }
            node = node->child[idx];
        }
        node->E = true;
    }

    bool search(const string &word)
    {
        Tn *node = root;
        for (char c : word)
        {
            int idx = c - 'a';
            if (node->child[idx] == nullptr)
            {
                return false;
            }
            node = node->child[idx];
        }
        return node->E;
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
        string s;
        // Trie t;
        for (int i = 0; i < n; i++)
        {
            cin >> s;
            tr.insert(s);
        }
        dfs("");
        cout << ans << nl;
    }
}