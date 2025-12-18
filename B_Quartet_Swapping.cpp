#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

ll merge(vector<ll> &arr, ll l, ll r)
{
    if (r - l <= 1)
        return 0;
    ll m = (l + r) / 2;
    ll inv = merge(arr, l, m) + merge(arr, m, r);
    vector<ll> temp;
    ll i = l, j = m;
    while (i < m && j < r)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i++]);
        }
        else
        {
            temp.push_back(arr[j++]);
            inv += m - i;
        }
    }
    while (i < m)
        temp.push_back(arr[i++]);
    while (j < r)
        temp.push_back(arr[j++]);
    for (ll k = l; k < r; ++k)
        arr[k] = temp[k - l];
    return inv;
}

ll helper(vector<ll> &a)
{
    return merge(a, 0, a.size());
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
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr;
        vector<ll> crr;
        for (ll i = 0; i < n; i++)
        {
            if (i & 1)
            {
                crr.push_back(arr[i]);
            }
            else
            {
                brr.push_back(arr[i]);
            }
        }
        // cout << "a";
        ll b = helper(brr);
        ll c = helper(crr);
        sort(brr.begin(), brr.end());
        sort(crr.begin(), crr.end());

        for (ll i = 0; i < n; i++)
        {
            if (i & 1)
            {
                // crr.push_back(arr[i]);
                // cout << crr[i / 2] << " ";
                arr[i] = crr[i / 2];
            }
            else
            {
                // crr.push_back(brr[i]);
                // cout << brr[i / 2] << " ";
                arr[i] = brr[i / 2];
            }
        }
        // ll b = helper(brr);
        // ll c = helper(crr);

        if ((b - c) & 1)
        {
            swap(arr[n - 1], arr[n - 3]);
        }
        for (auto i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}