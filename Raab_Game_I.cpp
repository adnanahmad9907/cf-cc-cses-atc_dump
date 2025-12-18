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
        ll a, b;
        cin >> a >> b;
        if (a + b > n)
        {
            cout << "NO" << nl;
            continue;
        }
        if (a == 0 && b == 0)
        {
            cout << "YES" << nl;
            for (int i = 0; i < n; i++)
            {
                cout << i + 1 << " ";
            }
            cout << nl;
            for (int i = 0; i < n; i++)
            {
                cout << i + 1 << " ";
            }
            cout << nl;
            continue;
        }
        if (a == 0 || b == 0)
        {
            cout << "NO" << nl;
            continue;
        }
        // lets say  pehle dekhte hai kisne jyada point score kia
        ll zero = n - a - b;
        // these are number of zeros which we will be outputting as last ke kar denge  now hame score karana hai a ko

        // pehle zero wale last se nikal dete hai
        ll rem = n - zero;
        vector<int> arr(n, 0);
        vector<int> brr(n, 0);
        iota(arr.begin(), arr.end(), 1);
        iota(brr.begin(), brr.end(), 1);
        if (a == 1)
        {
            int cnt;
            int i = 0;
            cnt = b;
            while (cnt > 0)
            {
                cnt--;
                swap(brr[i], brr[i + 1]);
                i++;
                continue;
            }
        }
        else
        {

            int cnt = a - 1;
            int i = 0;
            while (cnt > 0)
            {
                cnt--;
                swap(arr[i], arr[i + 1]);
                i++;
                continue;
            }
            // i++;
            cnt = b;
            while (cnt > 0)
            {
                cnt--;
                swap(brr[i], brr[i + 1]);
                i++;
                continue;
            }
        }
        cout << "YES" << nl;
        for (auto k : arr)
        {
            cout << k << " ";
        }
        cout << nl;
        for (auto k : brr)
        {
            cout << k << " ";
        }
        cout << nl;
    }
}