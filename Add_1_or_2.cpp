#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

bool check(ll mid, vector<ll> a, vector<ll> b, int n)
{
    vector<ll> need;
    ll cnt = 0;

    for (int i = 0; i < n; i++)
    {

        if (a[i] > mid)
            return false;
        ll val = min(b[i], mid - a[i]);
        a[i] += val;
        b[i] -= val;
        cnt += b[i];
    }
    // cout << cnt << " " << mid << nl;
    cnt = cnt;
    for (int i = 0; i < n; i++)
    {
        ll val = mid - a[i];
        cnt -= val / 2;
    }
    if (cnt > 0)
    {
        return false;
    }
    return true;
}

int main()
{
    IO;
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> a(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];

        ll l = *max_element(a.begin(), a.end());
        ll r = 3e9, ans = r;

        while (l <= r)
        {
            ll mid = (l + r) / 2;
            if (check(mid, a, b, n))
            {
                // cout << "a";
                ans = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }
        // cout << check(6, a, b, n) << nl;

        cout << ans << nl;
    }
}
