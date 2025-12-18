#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll custom_gcd(ll a, ll b)
{
    while (b != 0)
    {
        ll temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Original logic
int original_output(ll a, ll b, ll k)
{
    ll g = custom_gcd(a, b);
    if (max(a / g, b / g) <= k)
        return 1;
    else
        return 2;
}

// Your logic
int your_output(ll a, ll b, ll k)
{
    ll g = __gcd(a, b);
    a /= g;
    b /= g;
    if (a <= k && b <= k)
        return 1;
    else
        return 2;
}

ll getRand(ll low, ll high, mt19937_64 &rng)
{
    uniform_int_distribution<ll> dist(low, high);
    return dist(rng);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

    int T = 0;
    while (true)
    {
        T++;
        ll a = getRand(1, 1e18, rng);
        ll b = getRand(1, 1e18, rng);
        ll k = getRand(1, 1e18, rng);

        int out1 = original_output(a, b, k);
        int out2 = your_output(a, b, k);

        if (out1 != out2)
        {
            cout << "❌ MISMATCH FOUND!\n";
            cout << "Test #" << T << "\n";
            cout << "a = " << a << ", b = " << b << ", k = " << k << '\n';
            cout << "Original Output: " << out1 << '\n';
            cout << "Your Output    : " << out2 << '\n';
            break;
        }

        if (T % 100000 == 0)
            cout << "Checked " << T << " test cases, no mismatch yet.\n";
    }

    return 0;
}
