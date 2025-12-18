/**
 *    author:  adnanahmad
 *    created: 2025.09.09 20:27:40
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

ll f(vector<ll> &arr, vector<ll> &brr)
{
    ll n = arr.size();
    ll m = brr.size();
    if (n == 0 || m == 0)
        return 0;

    vector<ll> suff(m);
    suff[m - 1] = brr[m - 1];
    for (ll i = m - 2; i >= 0; i--)
    {
        suff[i] = max(brr[i], suff[i + 1]);
    }

    ll ans = 0;
    for (ll i = 0; i < n && i < m; i++)
    {
        ans = max(ans, arr[i] + suff[i]);
    }
    return ans;
}

ll f2(vector<ll> &arr, vector<ll> &brr)
{
    ll n = arr.size();
    ll m = brr.size();
    if (n == 0 || m < 2)
        return 0;

    vector<ll> suff(m);
    suff[m - 1] = brr[m - 1];
    for (ll i = m - 2; i >= 0; i--)
    {
        suff[i] = max(brr[i], suff[i + 1]);
    }

    ll ans = 0;
    for (ll i = 0; i < n && i + 1 < m; i++)
    {
        ans = max(ans, arr[i] + suff[i + 1]);
    }
    return ans;
}

signed main()
{
    IO;
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        ll ans = 0;
        vector<ll> brr, crr, drr, err, frr, grr, hrr, krr;

        for (ll i = 0; i < n; i++)
        {
            if (!(i & 1)) // even index
            {
                ans += arr[i];
                brr.push_back(i + 1 - 2 * arr[i]);
                crr.push_back(-i - 1 - 2 * arr[i]);
                frr.push_back(i + 1);
                hrr.push_back(-i - 1);
            }
            else // odd index
            {
                ans -= arr[i];
                drr.push_back(i + 1 + 2 * arr[i]);
                err.push_back(-i - 1 + 2 * arr[i]);
                grr.push_back(i + 1);
                krr.push_back(-i - 1);
            }
        }

        // cout << ans << nl;
        // for (auto i : brr)
        // {
        //     cout << brr << nl;
        // }
        ll val1 = f(crr, drr);
        ll val2 = f2(hrr, frr);
        // for (auto i : crr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        // for (auto i : drr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        ll val3 = f2(krr, grr);
        ll val4 = f2(err, brr);
        // maa chuda le mc
        // fuck facche code padhte hai concious ho gaya hu mai
        // cout << val1 << " " << val2 << " " << val3 << " " << val4 << nl;

        ll extra = max({0ll, val1, val4, val3, val2});
        // cout << extra << nl;
        // cout << ans << nl;
        cout << ans + extra << nl;
    }
}
