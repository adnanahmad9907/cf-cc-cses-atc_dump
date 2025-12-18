/**
 *    author:  adnanahmad
 *    created: 2025.07.25 10:45:37
 **/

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
        ll m;
        cin >> n >> m;
        vector<pair<ll, ll>> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i].first;
        }
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i].second;
        }
        // lets see take one type of flower
        ll ans = 0;
        sort(arr.begin(), arr.end());
        for (int i = 0; i < n; i++)
        {
            ll val = arr[i].first;
            ll cnt = arr[i].second;
            ll var = min(1ll * m / val, cnt);
            ans = max(ans, var * val);
        }
        // take flower of 2 types ax+by<=m x<=a1 and y<=b1 this should be solvable i guess using alp
        // we will get solution on boundry only... we have had checked the boundry we need to check for other two points that we have to see
        // the fuck bruh eventually we are getting one petal at a cost so idts ki need hai what else we can do ummmmm
        // lets say we take smaller one and usse jitne kharid sake the utne kharid lee then jitne rupay bache hampe usse pehle to bade wale kharid le then fir still jo bhi bache unse aur le le
        // eventually its a greedy approach
        for (int i = 0; i < n - 1; i++)
        {
            ll val1 = arr[i].first;
            ll val2 = arr[i + 1].first;
            if (val1 + 1 != val2)
            {
                continue;
            }
            ll cnt1 = arr[i].second;
            ll cnt2 = arr[i + 1].second;
            ll temp = m;
            ll par_ans = 0;
            ll var = min(cnt1, 1ll * temp / val1);
            par_ans += var * val1;
            temp -= var * val1;
            ll var1 = var;
            var = min(cnt2, 1ll * temp / val2);
            par_ans += var * val2;
            temp -= var * val2;
            cnt2 -= var;
            if (temp > 0)
            {
                par_ans += min(cnt2, min(temp, var1));
            }

            ans = max(ans, par_ans);
        }
        cout << ans << nl;
    }
}