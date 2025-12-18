/**
 *    author:  adnanahmad
 *    created: 2025.07.23 03:55:23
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
    cout << 1 << nl;
    vector<char> arr = {'A', 'F', 'T'};
    srand(time(NULL));
    for (int i = 0; i < 100000; i++)
    {
        cout << arr[rand() % 3];
    }
    cout << nl;
}