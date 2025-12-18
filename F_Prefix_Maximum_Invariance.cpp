/**
 *    author:  adnanahmad
 *    created: 2025.09.07 21:09:06
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n), brr(n);
        for (ll i = 0; i < n; i++)
            cin >> arr[i];
        for (ll i = 0; i < n; i++)
            cin >> brr[i];

        vector<ll> st;
        ll ans = 0;

        for (ll i = 0; i < n; i++)
        {
            while (!st.empty() && arr[st.back()] < arr[i])
                st.pop_back();
            ll l = -1, r = st.size();
            while (r - l > 1)
            {
                ll m = (l + r) >> 1;
                if (arr[st[m]] >= brr[i])
                    l = m;
                else
                    r = m;
            }

            ll delta = 0;
            if (arr[i] == brr[i])
            {
                delta += 1LL * (i + 1) * (n - i);
            }
            else
            {
                if (l >= 0 && l < (ll)st.size())
                {
                    delta = 1LL * (st[l] + 1) * (n - i);
                }
            }

            ans += delta;
            st.push_back(i);
        }

        cout << ans << nl;
    }
}
