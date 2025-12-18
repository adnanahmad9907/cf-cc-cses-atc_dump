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
        string s;
        cin >> s;
        vector<ll> arr(26, 0);
        for (auto i : s)
        {
            arr[i - 'A']++;
        }
        // when it will be not possible.....
        // we do have freq...
        ll ma = 0;
        for (auto i : arr)
        {
            ma = max(i, ma);
        }
        int n = s.size();
        // if ma= n/2 and lets say n is odd 5 3 ababa .. so i gues s (n+1)/2 > ma .. lets say we have 3*2   5 3  5 3 5+1
        if ((n + 1) / 2 < ma)
        {
            cout << -1 << nl;
            continue;
        }
        string ans(n, 'X');
        int last = -1;
        for (int i = 0; i < n; i++)
        {
            // cout << "x" << nl;
            for (int j = 0; j < 26; j++)
            {
                // cout << "b";
                if (j == last)
                {
                    continue;
                }

                if (arr[j] == 0)
                {
                    continue;
                }
                else
                {
                    arr[j]--;
                    ll rem = n - i - 1;
                    ll maa = 0;
                    for (auto k : arr)
                    {
                        maa = max(maa, k);
                    }
                    if (((rem + 1) / 2) < maa)
                    {
                        // cout << "aaaa" << nl;
                        arr[j]++;
                        continue;
                    }
                    else
                    {
                        // cout << "x";
                        last = j;
                        ans[i] = 'A' + j;
                        // continue;
                        break;
                    }
                }
            }
        }
        cout << ans << nl;
    }
}