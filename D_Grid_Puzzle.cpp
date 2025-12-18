#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007
#define MODD 998244353

long long int bigmod(long long int a, long long int b)
{
    long long int ans = 1, powa = a;
    while (b > 0)
    {
        if (b % 2 == 1)
        {
            ans *= powa;
            ans %= MOD;
        }
        powa = powa * powa;
        powa %= MOD;
        b /= 2;
    }
    return ans;
}

void func()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    bool b1 = 0, b2 = 0;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if ((!b1) && (!b2))
        {
            if (arr[i] == 0)
                continue;
            ans++;
            if (arr[i] <= 2)
                b1 = 1;
        }
        else if (b1)
        {
            b1 = 0;
            if (arr[i] <= 2)
                continue;
            ans++;
            if (arr[i] <= 4)
                b2 = 1;
        }
        else
        {
            b2 = 0;
            if (arr[i] == 0)
                continue;
            ans++;
            if (arr[i] <= 4)
                b1 = 1;
        }
    }
    cout << ans << '\n';
    return;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        func();
    }
}