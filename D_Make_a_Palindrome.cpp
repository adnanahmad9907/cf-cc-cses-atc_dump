#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

bool check(vector<ll> &arr, ll var, ll freq)
{
    ll l = 0;
    ll r = arr.size() - 1;
    ll rem = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == var)
        {
            rem++;
        }
    }
    rem -= freq;

    while (l < r)
    {
        if (arr[l] == arr[r] && arr[l] < var)
        {
            l++;
            r--;
            continue;
        }
        if (arr[l] == arr[r] && arr[l] == var)
        {
            if (freq >= 2)
            {
                freq -= 2;
                l++;
                r--;
                continue;
            }
            else if (freq == 1)
            {
                if (rem > 0)
                {
                    r--;
                    rem--;
                }
                else
                {
                    break;
                }
            }
            else
            {
                // freq==0
                if (rem >= 2)
                {
                    l++;
                    r--;
                    rem -= 2;
                }
                else
                {
                    break;
                }
            }
            continue;
        }
        if (arr[l] > var)
        {
            l++;
            continue;
        }
        if (arr[r] > var)
        {
            r--;
            continue;
        }
        if (arr[l] == var)
        {
            if (rem > 0)
            {
                l++;
                rem--;
                continue;
            }
            else
            {
                break;
            }
        }
        if (arr[r] == var)
        {
            if (rem > 0)
            {
                r--;
                rem--;
            }
            else
            {
                break;
            }
            continue;
        }
        if (arr[r] < var && arr[l] < var)
        {
            break;
        }
    }

    return l >= r;
}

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
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        if (n == 1)
        {
            cout << "YES" << nl;
            continue;
        }
        vector<ll> brr = arr;

        sort(brr.begin(), brr.end());

        map<ll, ll> mp;
        for (int i = 0; i < k; i++)
        {
            mp[brr[i]]++;
        }
        ll var = brr[k - 1];
        ll freq = mp[var];

        bool ans = check(arr, var, freq);
        mp.clear();
        if (k == 1)
        {
            if (ans)
            {
                cout << "YES" << nl;
            }
            else
            {
                cout << "NO" << nl;
            }
            continue;
        }
        for (int i = 0; i < k - 1; i++)
        {
            mp[brr[i]]++;
        }
        var = brr[k - 2];
        freq = mp[var];

        ans = ans | check(arr, var, freq);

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
