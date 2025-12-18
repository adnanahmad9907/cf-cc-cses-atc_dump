#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{

    int n, m;

    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin >> arr[i][j];
        }
    }
    vector<vector<vector<bool>>> dp(n, vector<vector<bool>>(n, vector<bool>(m, false)));

    int start_rem = arr[0][0] % m;
    dp[0][0][start_rem] = true;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            for (int rem = 0; rem < m; ++rem)
            {

                if (dp[i][j][rem])
                {
                    if (i + 1 < n)
                    {
                        int digit = arr[i + 1][j];
                        int new_rem = (rem * 10 + digit) % m;
                        dp[i + 1][j][new_rem] = true;
                    }

                    if (j + 1 < n)
                    {
                        int digit = arr[i][j + 1];
                        int new_rem = (rem * 10 + digit) % m;
                        dp[i][j + 1][new_rem] = true;
                    }
                }
            }
        }
    }

    int max_score = 0;
    bool possible = false;
    for (int rem = m - 1; rem >= 0; --rem)
    {
        if (dp[n - 1][n - 1][rem])
        {
            max_score = rem;
            possible = true;
            break;
        }
    }

    cout << max_score << endl;

    return 0;
}