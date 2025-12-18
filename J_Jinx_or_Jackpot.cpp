#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<double> p(n);
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
        p[i] /= 100.0; // convert to probability
    }

    /*
        We need posterior expected probability after w wins and l losses:
        E[p | w, l] = sum_i p_i * (p_i^w * (1-p_i)^l)
                      -----------------------------------
                      sum_i (p_i^w * (1-p_i)^l)

        Since k ≤ 30, we precompute these for all w,l ≤ k.
    */

    vector<vector<double>> postP(k + 1, vector<double>(k + 1, 0.0));

    for (int w = 0; w <= k; w++)
    {
        for (int l = 0; l <= k; l++)
        {
            double num = 0.0, den = 0.0;
            for (double pi : p)
            {
                double pr = pow(pi, w) * pow(1.0 - pi, l);
                den += pr;
                num += pr * pi;
            }
            postP[w][l] = (den == 0.0 ? 0.0 : num / den);
        }
    }

    /*
        dp[r][w] = maximum expected multiplier (starting from $1)
                   with r rounds remaining and w wins so far
        losses l is implied by total played rounds.
    */

    vector<vector<double>> dp(k + 1, vector<double>(k + 2, 0.0));

    // Base case: no rounds left → money multiplier = 1
    for (int w = 0; w <= k; w++)
        dp[0][w] = 1.0;

    for (int r = 1; r <= k; r++)
    {
        for (int w = 0; w <= k; w++)
        {
            int played = k - r;
            int l = played - w;
            if (l < 0 || l > k)
                continue;

            double ep = postP[w][l];

            // Option 1: bet 0 (pure learning)
            double best =
                ep * dp[r - 1][w + 1] +
                (1.0 - ep) * dp[r - 1][w];

            // Option 2: bet all money (only if profitable)
            if (ep > 0.5)
            {
                double allin =
                    ep * (2.0 * dp[r - 1][w + 1]) +
                    (1.0 - ep) * 0.0;
                best = max(best, allin);
            }

            dp[r][w] = best;
        }
    }

    // Starting with 1000 dollars
    double expected_final_money = 1000.0 * dp[k][0];
    double expected_profit = expected_final_money - 1000.0;

    cout << fixed << setprecision(15) << expected_profit << "\n";

    return 0;
}
