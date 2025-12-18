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
        ll m;
        cin >> m;
        if (m > n * (n + 1) / 2)
        {
            cout << -1 << nl;
            continue;
        }
        if (m < n)
        {
            cout << -1 << nl;
            continue;
        }
        if (n == 1 && m == 1)
        {
            cout << 1 << nl;
            continue;
        }
        // now our root will always me n
        // this will work
        if (2 * n - 1 <= m)
        {
            cout << n << nl;
            cout << 1 << " " << n << nl;
            m -= n + 1;
            for (int i = n - 1; i > 1; i--)
            {
                int rem = i - 2;
                if (rem <= m - i)
                {
                    cout << i << " " << n << nl;
                    m -= i;
                    continue;
                }
                else
                {
                    cout << 1 << " " << i << nl;
                    m -= 1;
                }
            }
            // cout << m << nl;
        }
        else
        {
            // we need to shift our root
            // now we shift the root
            // root finding
            // lets say we have root at x
            // max we can get is (n-x+1)*x+ x*(x-1)/2;
            // finding its lower bound (n-x+1)*x+x*(x-1)/2<=s finding fist x like taht
            // no need mother fucker we can do by setting a root
            // (x+1) +n-2=s
            // cout << "a";
            ll x = m - n + 1;
            cout << x << nl;
            for (int i = 0; i < n - 1; i++)
            {
                cout << 1 << " " << i + 2 << nl;
            }
        }
    }
}