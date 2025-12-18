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
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        ll ans = 0;
        ans = d / 2;

        if (a % 2 == 0 && b % 2 == 0 && c % 2 == 0)
        {
            ans += a / 2;
            ans += b / 2;
            ans += c / 2;
        }
        else if (a % 2 == 0 && b % 2 == 0 && c % 2 == 1)
        {
            // Case 2: a even, b even, c odd
            ans += a / 2;
            ans += b / 2;
            c--;
            ans += c / 2;
        }
        else if (a % 2 == 0 && b % 2 == 1 && c % 2 == 0)
        {
            // Case 3: a even, b odd, c even
            b--;
            ans += a / 2;
            ans += b / 2;
            ans += c / 2;
        }
        else if (a % 2 == 0 && b % 2 == 1 && c % 2 == 1)
        {
            // Case 4: a even, b odd, c odd
            c--;
            b--;
            ans += a / 2;
            ans += b / 2;
            ans += c / 2;
        }
        else if (a % 2 == 1 && b % 2 == 0 && c % 2 == 0)
        {
            // Case 5: a odd, b even, c even
            a--;
            ans += a / 2;
            ans += b / 2;
            ans += c / 2;
        }
        else if (a % 2 == 1 && b % 2 == 0 && c % 2 == 1)
        {
            // Case 6: a odd, b even, c odd
            a--;
            c--;
            ans += a / 2;
            ans += b / 2;
            ans += c / 2;
        }
        else if (a % 2 == 1 && b % 2 == 1 && c % 2 == 0)
        {
            // Case 7: a odd, b odd, c even
            a--;
            b--;
            ans += a / 2;
            ans += b / 2;
            ans += c / 2;
        }
        else if (a % 2 == 1 && b % 2 == 1 && c % 2 == 1)
        {
            ans += (c + 1) / 2;
            a--;
            b--;
            ans += a / 2;
            ans += b / 2;
        }
        cout << ans << nl;
    }
}