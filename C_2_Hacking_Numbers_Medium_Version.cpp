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
        int a;

        cout << "mul 9" << nl;
        cout.flush();
        cin >> a;
        cout << "digit" << nl;
        cout.flush();
        cin >> a;
        cout << "digit" << nl;
        cout.flush();
        cin >> a;
        cout << "add " << n - 9 << nl;
        cout.flush();
        cin >> a;
        cout << "!" << nl;
        cout.flush();
        cin >> a;
    }
}