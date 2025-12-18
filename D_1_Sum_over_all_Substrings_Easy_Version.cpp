/**
 *    author:  adnanahmad
 *    created: 2025.07.23 15:48:52
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
ll f(string s)
{
    ll n = s.size();
    ll ans = 0;
    vector<bool> arr(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            // we can surpass 111 as
            if (i > 0 && arr[i - 1])
            {
                continue;
            }
            if (arr[i])
            {
                continue;
            }
            else
            {
                arr[i + 1] = true;
                ans++;
                continue;
            }
        }
    }
    return ans;
}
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
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                // cout << "a";
                ans += f(s.substr(i, j - i));
                // cout << f(s.substr(i, j - i)) << nl;
            }
        }
        cout << ans << nl;
    }
}