#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

bool f(string &s, int k)
{

    // verifier ko hame o(n) time me chalan hai.. kaise chalae bruh.....
    int n = s.size();
    ll var = 0;
    vector<ll> arr(n, 0);
    int i;
    for (i = 0; i <= n - k; i++)
    {
        // how to do this nigga.
        // cout << i << " " << var << nl;
        bool ba;

        if (s[i] == '0')
        {
            ba = false;
        }
        else
        {
            ba = true;
        }
        if (var & 1)
        {
            ba = ba ^ 1;
        }

        if (ba)
        {
            var += arr[i];
            continue;
        }
        else
        {
            // cout << i << nl;
            var++;
            arr[i + k - 1]--;
            var += arr[i];
        }
    }
    for (; i < n; i++)
    {
        bool ba;

        if (s[i] == '0')
        {
            ba = false;
        }
        else
        {
            ba = true;
        }
        if (var & 1)
        {
            ba = ba ^ 1;
        }
        if (ba)
        {
            var += arr[i];
            continue;
        }
        else
        {
            return false;
        }
    }
    return true;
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
        // cout << f(s, ) << nl;
        ll ans = 1;
        for (int i = n; i >= 1; i--)
        {
            if (f(s, i))
            {
                ans = i;
                break;
            }
        }
        cout << ans << nl;
    }
}