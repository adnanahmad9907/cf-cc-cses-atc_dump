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
        ll w, h, a, b;
        cin >> w >> h >> a >> b;
        ll x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        bool ans = true;
        if (abs(x1 - x2) % a == 0 || abs(y1 - y2) % b == 0)
        {
            // cout << "a";
            ans = true;
            if (abs(y1 - y2) % b != 0)
            {
                if ((x1 >= x2 && x1 >= x2 + a) || (x2 >= x1 && x2 >= x1 + a))
                {
                }
                else
                {
                    ans = false;
                }
            }
            if (abs(x1 - x2) % a != 0)
            {
                if ((y1 >= y2 && y1 >= y2 + b) || (y2 >= y1 && y2 >= y1 + b))
                {
                }
                else
                {
                    ans = false;
                }
            }

            if (ans)
                cout << "Yes" << nl;
            else
            {
                cout << "No" << nl;
            }
            continue;
        }
        else
        {
            cout << "No" << nl;
        }
    }
}