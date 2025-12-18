#include <bits/stdc++.h>
using namespace std;

long long maxSecurityValue(vector<long long> &security_val, int k)
{
    int n = security_val.size();
    long long best = LLONG_MIN;

    // Check each chain starting at (0..k-1)
    for (int start = 0; start < k; start++)
    {
        long long sum = 0, maxSuffix = LLONG_MIN;

        // Traverse this chain backwards to compute suffix sums
        for (int i = n - 1 - start; i >= 0; i -= k)
        {
            sum += security_val[i];
            maxSuffix = max(maxSuffix, sum);
        }

        best = max(best, maxSuffix);
    }

    return best;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<long long> security_val(n);
    for (int i = 0; i < n; i++)
    {
        cin >> security_val[i];
    }

    cout << maxSecurityValue(security_val, k) << "\n";
    return 0;
}
