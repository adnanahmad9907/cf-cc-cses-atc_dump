/**
 *    author:  test-generator
 *    created: 2025.09.09
 **/

#include <bits/stdc++.h>
using namespace std;

#define rng(i, a, b) for (int i = (a); i <= (b); i++)
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    srand(time(0));

    int T = 5; // number of test cases
    cout << T << "\n";

    for (int t = 0; t < T; t++)
    {
        int n = rand() % 10 + 1; // small range (1..10) for debugging
        cout << n << "\n";

        rng(i, 1, n)
        {
            ll l = rand() % 20 + 1; // random left (1..20)
            ll r = l + rand() % 20; // random right (>= l, <= l+20)
            cout << l << " " << r << "\n";
        }
    }
}
