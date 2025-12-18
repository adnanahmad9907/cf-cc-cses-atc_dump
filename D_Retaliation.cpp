#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

tuple<ll, ll, ll> extended_gcd(ll a, ll b)
{
    if (b == 0)
        return {a, 1, 0};
    ll g, x1, y1;
    tie(g, x1, y1) = extended_gcd(b, a % b);
    return {g, y1, x1 - (a / b) * y1};
}

bool sol(ll a, ll b, ll c, ll &x, ll &y)
{
    ll g, x0, y0;
    tie(g, x0, y0) = extended_gcd(a, b);

    if (c % g != 0)
        return false;
    x0 *= c / g;
    y0 *= c / g;
    ll a_div = a / g;
    ll b_div = b / g;
    ll t_min = ceil((double)(-x0) / b_div);
    ll t_max = floor((double)(y0) / a_div);

    if (t_min > t_max)
        return false;

    ll t = t_min;
    x = x0 + b_div * t;
    y = y0 - a_div * t;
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
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // chutiya hu mai gandu hu
        ll var = arr[0] + arr[n - 1];
        int x, y;
        bool ans = true;
        if (var % (n + 1) != 0)
        {
            ans = false;
        }
        else
        {
            var = var / (n + 1);
            // y(n-1)= arr[0]-var
            if ((arr[0] - var) % (n - 1) != 0)
            {
                ans = false;
            }
            else
            {
                y = (arr[0] - var) / (n - 1);
                x = var - y;
                if (x < 0 || y < 0)
                {
                    ans = false;
                }
            }
        }
        // cout << ans << nl;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] - (i + 1) * x - (n - i) * y != 0)
            {
                ans = false;
            }
        }
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}