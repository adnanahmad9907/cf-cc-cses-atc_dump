#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
struct adnan
{
    int a, b, c;
};
class adnan2
{
    adnan2(int a)
    {
        cout << "Constructor called with value: " << a << nl;
    }
};
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        int a = 10;
        // cout << &a << nl; // Output the address of variable 'a
        int *b = &a;      // Create a pointer 'b' that points to the address of variable 'a'
        cout << b << nl;  // Output the address stored in pointer 'b'
        cout << *b << nl; // Output the value stored at the address pointed to by 'b'
    }
}