/**
 *    author:  adnanahmad
 *    created: 2025.11.16 00:46:57
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif
vector<ll> pre;
vector<ll> suf;
ll no;
ll n;
ll block_size;

vector<ll> arr;
void query(ll in)
{
    ll block_no = in / block_size;

    ll pr = 1e15;
    ll cnt = 0;
    for (int i = block_no - 1; i >= 0; i--)
    {
        pr = min(pr, suf[i] + cnt);
        cnt += block_size;
    }
    ll sf = 1e15;
    cnt = 0;
    for (int i = block_no + 1; i < no; i++)
    {
        sf = min(sf, pre[i] + cnt);
        cnt += block_size;
    }
    // now lets find how many elment are there
    pr += in % block_size;
    sf += block_size - 1 - in % block_size;
    ll ans = min(pr, sf);
    ll l = block_no * block_size;
    ll r = min(n, (block_no + 1) * block_size);
    ll in3 = l;
    while (in3 < r)
    {
        ans = min(ans, abs(in3 - in) + arr[in3]);
        in3++;
    }
    cout << ans << nl;
}
void query2(ll in2, ll x)
{
    ll i = in2 / block_size;
    arr[in2] = x;
    suf[i] = 1e15;
    pre[i] = 1e15;
    ll l = i * block_size;
    ll r = min(n, (i + 1) * block_size);
    ll in = l;
    while (in < r)
    {
        pre[i] = min(pre[i], arr[in] + in - l + 1);
        in++;
    }
    in = r - 1;
    while (in >= l)
    {

        suf[i] = min(suf[i], arr[in] + r - in);
        in--;
    }
}
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        cin >> n;
        ll q;
        cin >> q;
        arr.resize(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // lets just build some crazy shits
        // lets build prefix maximum and prefix minimum
        block_size = max(1, (int)sqrt(n));
        no = (n + block_size - 1) / block_size;

        // debug(block_size);
        // debug(no);
        pre.resize(no, 1e15);
        suf.resize(no, 1e15);
        for (int i = 0; i < no; i++)
        {
            ll l = i * block_size;
            ll r = min(n, (i + 1) * block_size);
            ll in = l;
            while (in < r)
            {
                pre[i] = min(pre[i], arr[in] + in - l + 1);
                in++;
            }
            in = r - 1;
            while (in >= l)
            {

                suf[i] = min(suf[i], arr[in] + r - in);
                in--;
            }
        }
        while (q--)
        {
            ll a;
            cin >> a;
            if (a == 1)
            {
                ll in, val;
                cin >> in >> val;
                in--;
                query2(in, val);
            }
            else
            {
                ll in;
                cin >> in;
                in--;
                query(in);
            }
        }
    }
}