#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
const ll MAXN = 1e5 + 5;
// vector<ll> arr;
vector<bool> pri(MAXN + 1, true);
void sieve()
{

    pri[0] = pri[1] = false;

    for (ll i = 2; i * i <= MAXN; i++)
    {
        if (pri[i])
        {
            for (ll j = i * i; j <= MAXN; j += i)
                pri[j] = false;
        }
    }
    // for (ll i = 2; i <= MAXN; i++)
    // {
    //     if (pri[i])
    //         arr.push_back(i);
    // }
}
signed main()
{
    IO;
    sieve();
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<int> ans(n + 1, 0);
        ans[0] = 1;
        vector<bool> vis(n + 1, 0);
        for (int i = 0; i <= n; i++)
        {
            ans[i] = i;
        }

        for (int i = n; i >= 2; i--)
        {
            if (!pri[i])
            {
                continue;
            }
            // i can be gcd of which
            int cnt = 0;
            vector<int> ind;
            for (int j = i; j <= n; j += i)
            {
                if (vis[j] == false)
                {
                    ind.push_back(j);
                    cnt++;
                    // vis[j] = true;
                }
            }
            if (cnt == 1)
            {
                continue;
            }
            for (int i = 0; i < cnt; i++)
            {
                ans[ind[i]] = ind[(i + 1) % cnt];
                vis[ind[i]] = true;
            }
        }
        for (int i = 1; i <= n; i++)
        {
            cout << ans[i] << " ";
        }
        cout << nl;
    }
}