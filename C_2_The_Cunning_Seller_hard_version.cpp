/**
 *    author:  adnanahmad
 *    created: 2025.08.21 20:38:31
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e18 + 7;

ll Pow(ll a, ll b, ll mod = mod)
{
    a %= mod;
    ll res = 1;
    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;

    vector<ll> arr, brr;
    arr.push_back(1);
    brr.push_back(3);
    for (int i = 1; i < 21; i++)
    {
        arr.push_back((ll)Pow(3, i));
        brr.push_back((ll)Pow(3, i - 1) * (9 + i));
    }

    while (t--)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;

        ll cnt = 0, cost = 0;
        priority_queue<pair<int, ll>> crr;

        // greedy initial fill
        while (n > 0)
        {
            auto it = upper_bound(arr.begin(), arr.end(), n);
            --it;
            int idx = it - arr.begin();
            ll val = arr[idx];
            ll var = n / val;

            cnt += var;
            cost += var * brr[idx];
            crr.push({idx, var});
            n -= var * val;
        }

        if (cnt > k)
        {
            cout << -1 << nl;
            continue;
        }

        k -= cnt;
        while (k >= 2 && !crr.empty())
        {
            auto [idx, var] = crr.top();
            crr.pop();
            if (idx == 0)
            {
                crr.push({idx, var});
                break;
            }

            ll var = min(var, k / 2);

            cost -= var * (brr[idx] - 3 * brr[idx - 1]);

            k -= 2 * var;

            if (var > var)
                crr.push({idx, var - var});
            crr.push({idx - 1, var * 3});
        }

        cout << cost << nl;
    }
}
