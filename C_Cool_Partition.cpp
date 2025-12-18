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
        int ans = 1;
        map<int, int> mp;
        set<int> s;
        s.insert(arr[0]);
        set<int> s2;

        for (int i = 1; i < n; i++)
        {
            s2.insert(arr[i]);
            auto it = s.find(arr[i]);
            if (it != s.end())
            {
                s.erase(it);
            }
            if (s.size() == 0)
            {
                s = s2;
                ans++;
            }
        }
        cout << ans << nl;
    }
}