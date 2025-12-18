/**
 *    author:  adnanahmad
 *    created: 2025.12.17 13:37:30
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

__int128 gcd128(__int128 a, __int128 b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    while (b != 0)
    {
        __int128 r = a % b;
        a = b;
        b = r;
    }
    return a;
}

signed main()
{
    IO;

    ll l, w, h;
    cin >> l >> w >> h;

    ll n;
    cin >> n;
    __int128 L = l, W = w, H = h;
    __int128 N = n;

    __int128 vol = L * W * H;

    if (vol % N != 0)
    {
        cout << -1 << nl;
        return 0;
    }
    // cout << (ll)vol << nl;

    __int128 piece = vol / N;

    // cout << (ll)piece << nl;
    __int128 ansl = gcd128(piece, L);
    piece /= ansl;

    __int128 answ = gcd128(piece, W);
    piece /= answ;

    __int128 ansh = gcd128(piece, H);

    cout << (ll)(L / ansl) - 1 << " "
         << (ll)(W / answ) - 1 << " "
         << (ll)(H / ansh) - 1 << nl;
}
