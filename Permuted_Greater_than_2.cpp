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
        ll a, b, c;
        cin >> a >> b >> c;
        // we will be putting all the ones in one side for sure..
        if (a == 0 && c == 0)
        {
            cout << "Yes" << nl;
            continue;
        }
        if (b == 0)
        {
            if (c >= a - 1)
            {
                cout << "Yes" << nl;
            }
            else
            {
                cout << "No" << nl;
            }
            continue;
        }
        if (c >= a)
        {
            cout << "Yes" << nl;
        }
        else
        {
            cout << "No" << nl;
        }
    }
}