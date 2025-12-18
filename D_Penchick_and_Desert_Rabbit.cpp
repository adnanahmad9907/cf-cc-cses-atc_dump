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
        // cout << "a";
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> ans(n, 0);
        ll ma = 0;
        for (ll i = 0; i < n; i++)
        {
            ma = max(arr[i], ma);
            ans[i] = ma;
        }
        ll in = n - 2;
        set<pair<ll, ll>> st;
        for (ll i = 0; i < n; i++)
        {
            st.insert({arr[i], i});
        }
        for (ll i = n - 1; i >= 0; i--)
        {
            in = min(in, i);
            st.erase({arr[i], i});
            ll val = arr[i];
            auto a = st.lower_bound({val + 1, 0});
            if (a == st.end())
            {
                continue;
            }
            ll ind = a->second;
            for (; in >= ind; in--)
            {
                ans[in] = ans[i];
                st.erase({arr[in], in});
            }
                }
        for (ll i = 0; i < n; i++)
        {
            cout << ans[i] << " ";
        }
        cout << nl;
    }
}