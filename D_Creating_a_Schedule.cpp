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
        ll m;
        cin >> m;
        vector<ll> brr(m);
        for (ll i = 0; i < m; i++)
        {
            cin >> brr[i];
        }
        vector<pair<ll, ll>> arr(m);
        for (int i = 0; i < m; i++)
        {
            arr[i].first = brr[i] / 100;
            arr[i].second = i;
        }
        sort(arr.begin(), arr.end());
        vector<ll> ans(n, 0);
        // for (auto i : arr)
        // {
        //     cout << i.first << nl;
        // }
        for (int i = 0; i < n - 1; i += 2)
        {
            ans[i] = arr[i / 2].second;
            // cout << arr[i].second << nl;
            ans[i + 1] = arr[m - (i / 2) - 1].second;
            // cout << arr[m - (i / 2) - 1].second << nl;
        }
        // (n-1)/2 th index.. ka ham last me dekhenge...
        // ladle bas last index bach rha hai .......
        if (!(n & 1))
        {
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < 6; j++)
                {
                    if (j & 1)
                    {
                        if (i & 1)
                        {
                            cout << brr[ans[i - 1]] << " ";
                        }
                        else
                        {
                            cout << brr[ans[i + 1]] << " ";
                        }
                    }
                    else
                    {
                        cout << brr[ans[i]] << " ";
                    }
                }
                cout << nl;
            }
        }
        else
        {
            for (int i = 0; i < n - 1; i++)
            {
                for (int j = 0; j < 6; j++)
                {
                    if (j & 1)
                    {
                        if (i & 1)
                        {
                            cout << brr[ans[i - 1]] << " ";
                        }
                        else
                        {
                            cout << brr[ans[i + 1]] << " ";
                        }
                    }
                    else
                    {
                        cout << brr[ans[i]] << " ";
                    }
                }
                cout << nl;
            }
            if (n == m)
            {
                for (int i = 0; i < 6; i++)
                {
                    cout << brr[arr[(n - 1) / 2].second] << " ";
                }
                cout << nl;
            }
            else
            {
                for (int i = 0; i < 6; i++)
                {
                    if (i & 1)
                    {
                        cout << brr[arr[(n - 1) / 2].second] << " ";
                    }
                    else
                    {
                        cout << brr[arr[m - ((n - 1) / 2) - 1].second] << " ";
                    }
                }
                cout << nl;
            }
        }
    }
}