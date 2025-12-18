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
            arr[i]--;
        }
        vector<ll> ind(n, 0);
        for (int i = 0; i < n; i++)
        {
            ind[arr[i]]++;
        }
        ll cnt = 0;
        queue<ll> q;
        for (int i = 0; i < n; i++)
        {
            if (ind[i] == 0)
            {
                q.push(i);
            }
            if (ind[i] > 1)
            {
                cnt++;
            }
        }
        ll ans = 2;
        while (!q.empty())
        {
            int size = q.size();
            ans++;
            for (int i = 0; i < size; i++)
            {
                int top = q.front();
                q.pop();
                int val = arr[top];
                ind[val]--;
                if (ind[val] == 1)
                {
                    cnt--;
                }
                if (ind[val] == 0)
                {
                    q.push(val);
                }
                if (cnt == 0)
                {
                    break;
                }
            }
            if (cnt == 0)
            {
                break;
            }
        }
        cout << ans << nl;
    }
}