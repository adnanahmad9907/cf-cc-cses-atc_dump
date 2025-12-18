/**
 *    author:  adnanahmad
 *    created: 2025.08.26 20:18:37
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
        ll k;
        cin >> k;
        vector<ll> arr(n);

        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // ham sabka gcd =2 banaenge
        // if k is odd then life is set other wise fucked up

        if (k == 2)
        {
            for (int i = 0; i < n; i++)
            {
                if (arr[i] % 3 == 0)
                {
                    continue;
                }
                else
                {
                    for (int j = 0; j < 2; j++)
                    {
                        arr[i] += k;
                        if (arr[i] % 3 == 0)
                        {
                            break;
                        }
                    }
                }
            }
            for (int i = 0; i < n; i++)
            {
                cout << arr[i] << " ";
            }
            cout << nl;
            continue;
        }
        if (k & 1)
        {
            for (ll i = 0; i < n; i++)
            {
                if (arr[i] & 1)
                {
                    arr[i] += k;
                }
            }
            for (auto i : arr)
            {
                cout << i << ' ';
            }
            cout << nl;
        }
        else
        {
            // and agar even hai to ham 3 se kara sakte hai
            // chud  gae ham bananenge k-1 as our gcd baby gurl
            ll var = k - 1;
            for (ll i = 0; i < n; i++)
            {
                ll rem = arr[i] % var;
                rem = var - rem;
                arr[i] += k * rem;
            }
            for (ll i = 0; i < n; i++)
            {
                cout << arr[i] << " ";
            }
            cout << nl;
        }
    }
}