/**
 *    author:  adnanahmad
 *    created: 2025.09.07 16:35:27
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
        cin >> n;
        ll q;
        cin >> q;
        vector<ll> sum(n, 0);
        vector<ll> score(n, 0);
        vector<ll> rank_score(n, 0);
        // what toooooooooooooo dooooooooo now........
        vector<ll> rank_accumlation(n, 0);
        for (int i = 0; i < q; i++)
        {
            ll k;
            cin >> k;
            while (k--)
            {
                ll a;
                cin >> a;
                a--;
                score[a]++;
                        }
        }
    }
}