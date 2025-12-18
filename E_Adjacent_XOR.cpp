/**
 *    author:  adnanahmad
 *    created: 2025.08.10 21:13:41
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        // agar ek bar se jyada hota to maja hi aa jati
        // lekin prefix types shit banegi i guess
        // and acess till bhi banengi
        map<ll, set<ll>> mp;
        // huh two pointer shits
        bool ans = true;
        // mp[0].insert(n);
        // i guess suffix array bana leni chaiye hame
        vector<ll> suf(n + 1, 0);
        for (int i = n - 1; i >= 0; i--)
        {
            suf[i] = suf[i + 1] ^ arr[i];
        }
        // make sense
        // mp[0].insert(n);
        // for (auto i : suf)
        // {
        //     // cout << i << " ";

        // }
        for (int i = 0; i <= n; i++)
        {
            // cout << suf[i] << " ";
            mp[suf[i]].insert(i);
        }
        // cout << nl;
        // mp[0].insert(n);
        // ll r = n;
        // ll su = 0;
        // for (int l = n - 1; l >= 0; l--)
        // {
        //     // cout << "arr" << nl;
        //     // su = su ^ arr[l];
        //     ll need = suf[l] ^ brr[l];
        //     if (mp[need].empty())
        //     {
        //         ans = false;
        //         break;
        //     }
        //     cout << need << nl;
        //     auto it = prev(mp[need].end());
        //     ll last_occur = *it;
        //     while (r > last_occur)
        //     {
        //         mp[suf[r]].erase(r);
        //         r--;
        //     }
        //     mp[suf[l]].insert(l);
        // }
        // if (ans)
        // {
        //     cout << "YES" << nl;
        // }
        // else
        // {
        //     cout << "NO" << nl;
        // }
        // ll r_min = -1;
        // ll r_max = 0;

        // for (int i = 0; i < n; i++)
        // {
        //     ll need = suf[i] ^ brr[i];

        //     auto &st = mp[need];
        //     auto it = st.upper_bound(r_min);

        //     if (it == st.end())
        //     {
        //         ans = false;
        //         break;
        //     }

        //     ll pos = *it;
        //     cout << need << " " << pos << nl;

        //     if (pos > r_max)
        //     {
        //         ans = false;
        //         break;
        //     }

        //     r_min = i;
        //     r_max = max(r_max, pos);
        //     mp[suf[i]].erase(i);
        // }

        // // cout << nl;
        ans = true;
        /// yaaaaaaaaaaaaar itna chutiya koi kaise ho sakta hai

        for (int i = n - 1; i >= 0; i--)
        {
            bool pa = false;

            if (brr[i] == arr[i])
            {
                pa = true;
            }
            if (i + 1 < n && brr[i] == (arr[i] ^ arr[i + 1]))
            {
                pa = true;
            }

            if (i + 1 < n && brr[i] == (arr[i] ^ brr[i + 1]))
            {
                pa = true;
            }

            if (!pa)
            {
                ans = false;
                break;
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