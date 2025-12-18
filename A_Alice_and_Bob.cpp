#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll MOD = 998244353;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int tt;
    cin >> tt;
    // int tt = 1;

    while (tt--)
    {
        ll n, alice;
        cin >> n >> alice;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        ll optionOne = alice - 1, optionTwo = alice + 1;

        ll optionOneAns = 0, optionTwoAns = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] >= alice)
            {
                optionOneAns = i;
                break;
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (a[i] > alice)
            {
                optionTwoAns = n - i;
                break;
            }
        }

        cout << (optionOneAns > optionTwoAns ? optionOne : optionTwo) << "\n";
    }
    return 0;
}