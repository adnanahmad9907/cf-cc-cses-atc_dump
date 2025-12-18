/**
 *    author:  adnanahmad
 *    created: 2025.11.23
 **/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXA = 1000000;

ll lpf[MAXA + 1], mobius[MAXA + 1];

void build_lpf()
{
    for (int i = 2; i <= MAXA; i++)
    {
        if (!lpf[i])
        {
            for (int j = i; j <= MAXA; j += i)
            {
                if (!lpf[j])
                    lpf[j] = i;
            }
        }
    }
    lpf[1] = 1;
}

void build_mobius()
{
    mobius[1] = 1;
    for (int i = 2; i <= MAXA; i++)
    {
        int p = lpf[i];
        int x = i / p;
        if (lpf[x] == p)
            mobius[i] = 0; // square factor
        else
            mobius[i] = -mobius[x];
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    static ll freq[MAXA + 1] = {};

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        freq[a[i]]++;
    }

    build_lpf();
    build_mobius();

    long long ans = 0;

    // Inclusion–exclusion using Möbius inversion
    for (int i = 1; i <= MAXA; i++)
    {
        if (mobius[i] == 0)
            continue;

        ll d = 0;
        for (int j = i; j <= MAXA; j += i)
        {
            d += freq[j];
        }

        __int128 term = (__int128)d * (d - 1) / 2;
        term *= mobius[i];
        ans += (long long)term;
    }

    cout << ans << '\n';
    return 0;
}
