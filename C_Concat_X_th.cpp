/**
 *    author:  adnanahmad
 *    created: 2025.07.26 17:38:54
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

void f(int n, int size, int k, string ans, const vector<string> &arr, vector<string> &brr)
{
    if (size == k)
    {
        brr.push_back(ans);
        return;
    }
    for (int i = 0; i < n; i++)
    {
        f(n, size + 1, k, ans + arr[i], arr, brr);
    }
    return;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k, x;
        cin >> k >> x;
        vector<string> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        vector<string> brr;
        f(n, 0, k, "", arr, brr);

        sort(brr.begin(), brr.end());

        // cout << brr.size() << nl;
        cout << brr[x - 1] << nl;
    }
}
