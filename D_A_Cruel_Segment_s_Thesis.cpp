/**
 * author:  adnanahmad
 * created: 2025.09.09 21:08:38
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
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<pair<ll, ll>> arr(n);
        ll ans = 0;
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i].first >> arr[i].second;
            ans += arr[i].second - arr[i].first;
        }

        if (n <= 1)
        {
            cout << ans << nl;

            continue;
        }

        vector<pair<ll, ll>> brr, crr;
        for (ll i = 0; i < n; i++)
        {
            brr.push_back({arr[i].first, i});
            crr.push_back({arr[i].second, i});
        }
        sort(brr.begin(), brr.end());
        sort(crr.begin(), crr.end(), [](auto &a, auto &b)
             { return a.first > b.first; });

        vector<ll> vis(n, 0);
        ll l = 0;
        ll r = 0;

        for (int i = 0; i < n / 2; ++i)
        {
            while (l < n && vis[brr[l].second])
            {
                l++;
            }
            while (r < n && vis[crr[r].second])
            {
                r++;
            }

            if (l >= n || r >= n)
                break;

            ll curl = brr[l].first;
            ll li = brr[l].second;
            ll curr = crr[r].first;
            ll ri = crr[r].second;

            if (li != ri)
            {
                // no fuck up
                ans += max(0LL, curr - curl);
                vis[li] = 1;
                vis[ri] = 1;
            }
            else
            {
                ll nli = l + 1;
                while (nli < n && vis[brr[nli].second])
                {
                    nli++;
                }
                ll nri = r + 1;
                while (nri < n && vis[crr[nri].second])
                {
                    nri++;
                }

                if (nli >= n || nri >= n)
                    break;

                ll nll = brr[nli].first;
                ll nrr = crr[nri].first;

                if (max(0LL, nrr - curl) > max(0LL, curr - nll))
                {
                    ans += max(0LL, nrr - curl);
                    vis[li] = 1;
                    vis[crr[nri].second] = 1;
                }
                else
                {
                    ans += max(0LL, curr - nll);
                    vis[ri] = 1;
                    vis[brr[nli].second] = 1;
                }
            }
        }
        cout << ans << nl;
    }
}