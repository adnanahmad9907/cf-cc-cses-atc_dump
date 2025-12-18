#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        string s;
        cin >> s;
        map<char, int> mp;
        mp[s[0]]++;
        mp[s[n - 1]]++;
        bool ans = false;
        for (int i = 1; i < n - 1; i++)
        {
            mp[s[i]]++;
            if (mp[s[i]] > 1)
            {
                ans = true;
            }
        }
        if (ans)
        {
            cout << "Yes" << nl;
        }
        else
        {
            cout << "No" << nl;
        }
    }
}