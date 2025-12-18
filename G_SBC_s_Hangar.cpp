#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
using ll = long long;

ull C[51][51];

ull count_leq_with_k(const vector<unsigned long long> &w, unsigned long long X, int K)
{
    int N = (int)w.size();
    if (K < 0 || K > N)
        return 0;

    // Greedy build of mask(X): bits[i] = 1 if we pick w[i]
    vector<int> bits(N, 0);
    unsigned long long rem = X;
    for (int i = N - 1; i >= 0; --i)
    {
        if (w[i] <= rem)
        {
            bits[i] = 1;
            rem -= w[i];
        }
    }

    // Count number of bitmasks <= mask with popcount == K
    ull ans = 0;
    int need = K;
    // traverse from highest (N-1) down to 0
    for (int i = N - 1; i >= 0; --i)
    {
        if (bits[i] == 1)
        {
            // If we set this bit to 0, we may choose 'need' ones from lower i bits
            if (need <= i && need >= 0)
                ans += C[i][need];
            // If we keep this bit = 1, we must reduce need by 1 and continue
            need -= 1;
            if (need < 0)
                break; // can't place more ones
        }
        // if bits[i] == 0: we just continue
    }
    // If after processing all bits we have chosen exactly K ones (need == 0), include the mask itself
    if (need == 0)
        ans += 1;
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Precompute combinations C[n][k] exactly (fits in 64-bit for n<=50)
    for (int n = 0; n <= 50; ++n)
    {
        for (int k = 0; k <= n; ++k)
        {
            if (k == 0 || k == n)
                C[n][k] = 1;
            else
                C[n][k] = C[n - 1][k - 1] + C[n - 1][k];
        }
    }

    int N, K;
    if (!(cin >> N >> K))
        return 0;
    vector<unsigned long long> w(N);
    for (int i = 0; i < N; ++i)
        cin >> w[i];
    unsigned long long A, B;
    cin >> A >> B;

    sort(w.begin(), w.end()); // ascending

    // Count subsets with sum in [A, B] = count(<=B) - count(<=A-1)
    ull upToB = count_leq_with_k(w, B, K);
    ull upToAminus1 = (A == 0 ? 0 : count_leq_with_k(w, A - 1, K));
    ull answer = upToB - upToAminus1;
    cout << answer << "\n";
    return 0;
}
