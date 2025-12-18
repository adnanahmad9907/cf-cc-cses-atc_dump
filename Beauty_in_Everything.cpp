#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

// Check for any of the 4 patterns
bool f(vector<ll> &last0, vector<ll> &last1, int i, int j)
{
    int p;

    // Pattern "0011"
    p = i;
    p = last0[p] + 1;
    if (p <= j)
    {
        p = last0[p] + 1;
        if (p <= j)
        {
            p = last1[p] + 1;
            if (p <= j)
            {
                p = last1[p] + 1;
                if (p <= j + 1)
                    return true;
            }
        }
    }

    // Pattern "1100"
    p = i;
    p = last1[p] + 1;
    if (p <= j)
    {
        p = last1[p] + 1;
        if (p <= j)
        {
            p = last0[p] + 1;
            if (p <= j)
            {
                p = last0[p] + 1;
                if (p <= j + 1)
                    return true;
            }
        }
    }

    // Pattern "0110"
    p = i;
    p = last0[p] + 1;
    if (p <= j)
    {
        p = last1[p] + 1;
        if (p <= j)
        {
            p = last1[p] + 1;
            if (p <= j)
            {
                p = last0[p] + 1;
                if (p <= j + 1)
                    return true;
            }
        }
    }

    // Pattern "1001"
    p = i;
    p = last1[p] + 1;
    // cout << "a";
    // cout << p << nl;
    if (p <= j)
    {
        p = last0[p] + 1;

        if (p <= j)
        {
            p = last0[p] + 1;
            if (p <= j)
            {
                p = last1[p] + 1;
                if (p <= j + 1)
                    return true;
            }
        }
    }

    return false;
}

// For a given length m, check if any substring contains a bad pattern
bool checker(vector<ll> &last0, vector<ll> &last1, ll m)
{
    int n = last0.size() - 1;
    for (int i = 0; i <= n - m; i++)
    {
        if (!(f(last0, last1, i, i + m - 1)))
        {
            return true; // Found a bad pattern
        }
    }
    return false; // No bad pattern found in any substring
}

int main()
{
    IO;
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        string s;
        cin >> s;

        // Preprocess next positions of 0 and 1
        vector<ll> last0(n + 1, n), last1(n + 1, n);
        int next0 = n, next1 = n;

        for (int i = n - 1; i >= 0; i--)
        {
            if (s[i] == '0')
                next0 = i;
            else
                next1 = i;
            last0[i] = next0;
            last1[i] = next1;
        }

        // Binary search for the maximum valid m
        ll l = 1, r = n, ans = 1;
        while (l <= r)
        {
            ll m = (l + r) / 2;
            if (checker(last0, last1, m))
            {
                ans = m;
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }
        }
        // cout << f(last0, last1, 0, 2) << nl;

        cout << ans << nl;
    }
    return 0;
}
