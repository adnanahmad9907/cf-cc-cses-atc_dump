#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        ll n, l, r, k;
        cin >> n >> l >> r >> k;

        if (n % 2 == 1)
        {
            // Odd: all l's work
            cout << l << '\n';
        }
        else
        {
            // Even: Try [l, l, ..., l, x]
            int msb = 63 - __builtin_clzll(l);
            ll x = 1LL << (msb + 1);

            if (x > r)
            {
                cout << -1 << '\n';
            }
            else
            {
                if (k < n)
                    cout << l << '\n';
                else
                    cout << x << '\n';
            }
        }
    }

    return 0;
}
