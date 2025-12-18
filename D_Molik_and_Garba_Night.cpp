#include <bits/stdc++.h>
using namespace std;

long long digit_sum(long long n)
{
    long long s = 0;
    while (n > 0)
    {
        s += n % 10;
        n /= 10;
    }
    return s;
}

int main()
{
    for (int i = 149; i < 5000; i++)
    {
    }
}
