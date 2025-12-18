#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
void f(vector<ll> &arr, int a, vector<pair<int, int>> &ans)
{
    int n = arr.size();
    for (int i = 1; i < n; ++i)
    {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j])
        {

            swap(arr[j - 1], arr[j]);
            // cout << a << " " << j << nl;
            ans.push_back({a, j});
            j--;
        }
    }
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
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        vector<pair<int, int>> ans;
        f(arr, 1, ans);
        f(brr, 2, ans);
        // for (int i = 0; i < n; i++)
        // {
        //     cout << arr[i] << " ";
        // }
        // cout << nl;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] > brr[i])
            {
                ans.push_back({3, i + 1});
            }
        }
        cout << ans.size() << nl;
        for (auto i : ans)
        {
            cout << i.first << " " << i.second << nl;
        }
    }
}