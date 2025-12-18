/**
 *    author:  adnanahmad
 *    created: 2025.07.29 15:06:54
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
        ll m;
        cin >> m;
        vector<int> ind(n);
        vector<pair<int, int>> arr(m);
        for (int i = 0; i < m; i++)
        {
            cin >> arr[i].first >> arr[i].second;
            arr[i].first--;
            arr[i].second--;
            ind[arr[i].first]++;
            ind[arr[i].second]++;
        }
        ll mi = INT_MAX;
        ll in = -1;
        for (int i = 0; i < n; i++)
        {
            // cout << ind[i] << " ";
            if (ind[i] < mi)
            {
                mi = ind[i];
                in = i;
            }
        }

        if (mi == n - 1)
        {
            // cout << "a";
            // yani yahi hi full cover maar lega
            // what to do now.........
            // bro ek ke lie hi hame 2 use karna padega
            // then we will needing
            // lets take the constuction edge ke lie ham minimize wala assign kar denge then for 1-n ham n kar denge all set
            // gandu hu mai fir se question galat padh lia quaack quack n-1 ke lie naya construction karna padega

            cout << 3 << nl;
            int cnt = 0;
            for (auto i : arr)
            {
                if (i.first == in || i.second == in)
                {
                    if (cnt == n - 2)
                    {
                        cout << "2" << " ";
                        continue;
                    }
                    cout << 1 << " ";
                    cnt++;
                }
                else
                {
                    cout << 3 << " ";
                }
            }
            cout << nl;

            continue;
        }
        cout << 2 << nl;
        for (auto i : arr)
        {
            if (i.first == in || i.second == in)
            {
                cout << 1 << " ";
            }
            else
            {
                cout << 2 << " ";
            }
        }
        cout << nl;
    }
}