/**
 *    author:  adnanahmad
 *    created: 2025.09.07 17:05:24
 **/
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
    IO; // <-- semicolon was missing

    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;

        vector<long double> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        for (int i = 0; i < n; i++)
        {
            arr.push_back(arr[i]);
        }

        vector<long double> ans;
        for (int i = n; i < 2 * n; i++)
        {
            long double var = (double)k / (double)n;
            long double par = 0.00000;
            par += var * arr[i];

            for (int j = 0; j < n - k + 1; j++)
            {
                if (j == 0)
                {
                    continue;
                }

                var = var / (n - j);
                var = var * (n - j - k + 1);
                par = par + arr[i - j] * var;
            }
            ans.push_back(par);
        }
        for (auto val : ans)
        {
            cout << fixed << setprecision(6) << val << " ";
        }
        cout << nl;
    }
}
