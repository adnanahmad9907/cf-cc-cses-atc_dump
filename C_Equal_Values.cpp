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
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // start wale element kaun se hai and unka count kya hai
        ll start = arr[0];
        ll cnt = 1;
        for (ll i = 1; i < n; i++)
        {
            if (start == arr[i])
            {
                cnt++;
            }
            else
            {
                break;
            }
        }
        ll back = arr[n - 1];
        ll back_cnt = 1;
        for (ll i = n - 2; i >= 0; i--)
        {
            if (back == arr[i])
            {
                back_cnt++;
            }
            else
            {
                break;
            }
        }
        if (cnt == n)
        {
            cout << 0 << nl;
            continue;
        }
        ll mi = 1e18;
        vector<pair<ll, pair<ll, ll>>> brr;
        ll last = arr[0];
        ll start_index = 0;
        ll var = 1;
        for (ll i = 1; i < n; i++)
        {
            if (arr[i] == last)
            {
                var++;
            }
            else
            {
                pair<ll, pair<ll, ll>> p;
                p.first = last;
                p.second.first = start_index;
                p.second.second = start_index + var - 1;
                brr.push_back(p);
                start_index = i;
                var = 1;
                last = arr[i];
            }
        }
        pair<ll, pair<ll, ll>> p;
        p.first = last;
        p.second.first = start_index;
        p.second.second = start_index + var - 1;
        brr.push_back(p);
        for (auto j : brr)
        {
            ll num = j.first;
            ll ans = 0;
            int i = j.second.first;
            if (num == start)
            {
                if (i + 1 <= cnt)
                {
                    // do nothing in front
                }
                else
                {
                    ans += i * num;
                }
            }
            else
            {
                ans += i * num;
            }
            i = j.second.second;
            if (num == back)
            {
                if (n - i - 1 <= back_cnt)
                {
                    // do nothing
                }
                else
                {
                    ans += (n - i - 1) * num;
                }
            }
            else
            {
                ans += (n - i - 1) * arr[i];
            }
            mi = min(mi, ans);
        }
        cout << mi << nl;
    }
}