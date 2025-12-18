/**
 *    author:  adnanahmad
 *    created: 2025.09.06 14:36:02
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

typedef __int128 i128;
typedef unsigned __int128 u128;

ostream &operator<<(ostream &os, i128 x)
{
    if (x == 0)
        return os << "0";
    if (x < 0)
    {
        os << "-";
        x = -x;
    }
    string s;
    while (x > 0)
    {
        s.push_back('0' + x % 10);
        x /= 10;
    }
    reverse(s.begin(), s.end());
    return os << s;
}

ostream &operator<<(ostream &os, u128 x)
{
    if (x == 0)
        return os << "0";
    string s;
    while (x > 0)
    {
        s.push_back('0' + x % 10);
        x /= 10;
    }
    reverse(s.begin(), s.end());
    return os << s;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll k;
        cin >> k;

        if (!(k & 1))
        {
            u128 a = k / 2 + 1;
            u128 b = (u128)k / 2 * a;
            cout << a << " " << b << nl;
        }
        else
        {
            u128 a = (k + 1) / 2;
            u128 b = (u128)k * a;
            cout << a << " " << b << nl;
        }
    }
}
