#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(int tt)
{
    ll n;
    cin >> n;

    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
        cin >> a[i];

    sort(a.rbegin(), a.rend());

    ll ans = 0, reduce = 0;
    for (ll i = 0; i < n; i++)
    {
        ans += max(0ll, a[i] - reduce);
        reduce++;
        
    }
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T = 1;
    cin >> T;

    for (int tt = 1; tt <= T; tt++)
    {
        solve(tt);
    }
    return 0;
}