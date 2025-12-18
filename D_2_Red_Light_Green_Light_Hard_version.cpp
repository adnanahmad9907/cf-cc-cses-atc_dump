#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
void f(int i, int dir, ) signed main()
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
        vector<pair<ll, ll>> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i].first;
        }
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i].second;
        }
        sort(arr.begin(), arr.end());
        ll q;
        cin >> q;
        vector<ll> brr(n);
        for (int i = 0; i < n; i++)
        {
            brr[i] = arr[i].first;
        }
        while (q--)
        {
            ll a;
            cin >> a;
            auto it = lower_bound(brr.begin(), brr.end(), a);

            if (it == brr.end())
            {
                cout << "YES" << nl;
                continue;
            }
            int in = it - brr.begin();
            // cout << in << nl;
            vector<bool> vis1(n, 0);
            vector<bool> vis2(n, 0);
            ll cur = a;
            ll time = 0;
            bool dir = 1;
            bool ans = false;
            // 1 maens forward and 0 maens backward
            // lets simualate movement of this person
            while (true)
            {
                if (in == -1 && dir == 0)
                {
                    ans = true;
                    break;
                }
                if (in == n && dir == 1)
                {
                    ans = true;
                    break;
                }
                if (dir)
                {
                    ll dis = brr[in] - cur;
                    time += dis;
                    cur = brr[in];
                    if ((time - arr[in].second) % k == 0)
                    {
                        if (vis1[in])
                        {
                            ans = false;
                            break;
                        }
                        else
                        {
                            vis1[in] = true;
                            dir = 0;
                            in--;
                            continue;
                        }
                    }
                    else
                    {
                        in++;
                        continue;
                    }
                }
                else
                {
                    ll dis = cur - brr[in];
                    time += dis;
                    cur = brr[in];
                    if ((time - arr[in].second) % k == 0)
                    {
                        if (vis2[in])
                        {
                            ans = false;
                            break;
                        }
                        else
                        {
                            vis2[in] = true;
                            dir = 1;
                            in++;
                            continue;
                        }
                    }
                    else
                    {
                        in--;
                        continue;
                    }
                }
            }
            if (ans)
            {
                cout << "YES" << nl;
            }
            else
            {
                cout << "NO" << nl;
            }
            // lets check ki kis light se vo takra sakta hai.. ya sab se nikal jaega
        }
    }
}