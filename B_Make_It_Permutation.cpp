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
        cout << 2 * n - 2 << nl;
        for (int i = 0; i < n - 1; i++)
        {
            int in = i + 1;
            cout << in << " " << 1 << " " << n - i << nl;
        }
        for (int i = 0; i < n - 1; i++)
        {
            int in = i + 2;
            cout << in << " " << n - i << " " << n << nl;
        }
    }
}