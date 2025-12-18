/**
 *    author:  adnanahmad
 *    created: 2025.08.24 20:44:50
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
    IO;
    ll t;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;

        vector<ll> brr(n);
        ll ma = -1, in = -1;
        for (ll i = 0; i < n; i++)
        {
            cout << "? " << i + 1 << " " << n << " ";
            for (ll j = 0; j < n; j++)
                cout << j + 1 << " ";
            cout << nl;
            cout.flush();

            ll a;
            cin >> a;
            brr[i] = a;
            if (a > ma)
            {
                ma = a;
                in = i;
            }
        }
        vector<pair<ll, ll>> crr(n);

        for (ll i = 0; i < n; i++)
        {
            crr[i] = {brr[i], i};
        }
        vector<ll> ans;
        ans.push_back(in);
        ll cur = in;
        sort(crr.rbegin(), crr.rend());
        for (auto x : crr)
        {
            int i = x.second;
            if (i == in)
                continue;
            if ((ll)ans.size() == ma)
                break;
            cout << "? " << cur + 1 << " 2 " << cur + 1 << " " << i + 1 << nl;
            cout.flush();
            ll a;
            cin >> a;
            if (a == 2)
            {
                ans.push_back(i);
                cur = i;
            }
        }

        cout << "! " << ans.size() << " ";
        for (ll v : ans)
        {
            cout << v + 1 << " ";
        }
        cout << nl;
        cout.flush();
    }
}
