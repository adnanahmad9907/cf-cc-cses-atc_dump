#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
const bool compare(int a, int b)
{
    return a > b;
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
        sort(arr.begin(), arr.end(), compare);
        for (auto &i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
        set<int> s(arr.begin(), arr.end());
        for (auto i : s)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}