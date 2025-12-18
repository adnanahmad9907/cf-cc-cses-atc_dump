/**
 *    author:  adnanahmad
 *    created: 2025.07.26 15:45:27
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

struct Node
{
    Node *children[26];
    bool isEnd;

    Node()
    {
        isEnd = false;
        for (ll i = 0; i < 26; ++i)
            children[i] = nullptr;
    }
};

class Trie
{
private:
    Node *root;

public:
    Trie()
    {
        root = new Node();
    }

    void insert(const string &word)
    {
        Node *node = root;
        for (char ch : word)
        {
            ll idx = ch - 'a';
            if (!node->children[idx])
                node->children[idx] = new Node();
            node = node->children[idx];
        }
        node->isEnd = true;
    }

    vector<ll> pre(const string &word)
    {
        Node *node = root;
        vector<ll> result;
        for (ll i = 0; i < word.size(); ++i)
        {
            ll idx = word[i] - 'a';
            if (!node->children[idx])
                break;
            node = node->children[idx];
            if (node->isEnd)
                result.push_back(i + 1);
        }
        return result;
    }
};
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        string s;
        Trie tr;
        cin >> s;
        ll k;
        cin >> k;
        ll n = s.size();
        for (ll i = 0; i < k; i++)
        {
            string t;
            cin >> t;
            if (t.size() > n)
            {
                continue;
            }
            reverse(t.begin(), t.end());
            tr.insert(t);
        }
        vector<ll> dp(n + 1, 0);
        dp[0] = 1;
        for (ll i = 1; i <= n; i++)
        {
            string s1 = s.substr(0, i);
            reverse(s1.begin(), s1.end());
            vector<ll> arr = tr.pre(s1);
            for (auto j : arr)
            {
                dp[i] = (dp[i] + dp[i - j]) % mod;
            }
        }
        cout << dp[n] << nl;
    }
}