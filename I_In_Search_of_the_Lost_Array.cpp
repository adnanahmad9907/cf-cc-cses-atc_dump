/**
 *    author:  adnanahmad
 *    created: 2025.08.17 17:12:00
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> brr(n - 1);
        for (int i = 0; i < n - 1; i++)
        {
            cin >> brr[i];
        }
        sort(brr.begin(), brr.end());
        bool ans = false;
        vector<ll> arr(n);
        while (next_permutation(brr.begin(), brr.end()))
        {
            for (int i = 1; i <= 100; i++)
            {
                if (brr[0] % i == 0)
                {
                    arr[0] = i;
                    ll par_ans = true;
                    ll var = brr[0] / i;
                    arr[1] = var;
                    for (int j = 1; j < n - 1; j++)
                    {

                        if (brr[j] % var == 0)
                        {
                            arr[j + 1] = brr[j] / var;
                            var = arr[j + 1];
                        }
                        else
                        {
                            par_ans = false;
                            break;
                        }
                    }
                    if (par_ans)
                    {
                        ans = true;
                        break;
                    }
                }
                if (ans)
                {
                    break;
                }
            }
            if (ans)
            {
                break;
            }
        }
    }
}