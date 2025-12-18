#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

// Function to solve a single test case
void solve()
{
    int n;
    int q; // q is always 0 in this version
    std::cin >> n >> q;
    std::vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        std::cin >> a[i];
    }

    // --- Optimal Strategy Analysis ---
    // The final score is determined by Alice's last move with a[n-1].
    // Her score will be min(a[n-1], max(endpoints of the sub-game)).
    // Alice wants to maximize this score, and Bob wants to minimize it.
    // This means in the sub-game on a[0...n-2], Alice tries to make
    // max(endpoints) as large as possible, while Bob tries to make it
    // as small as possible.

    // Base case for the sub-game: After the first two elements a[0] and a[1] are placed,
    // the endpoints are a[0] and a[1].
    if (n < 3)
    {
        // This case is not possible based on constraints (N>=3), but for completeness:
        if (n == 1)
        {
            std::cout << a[0] << " ";
        }
        return;
    }

    // 'hi' and 'lo' track the two endpoints of the deque during the sub-game.
    // 'hi' is the maximum of the two, 'lo' is the minimum.
    int hi = std::max(a[0], a[1]);
    int lo = std::min(a[0], a[1]);

    // Simulate the sub-game on a[0...n-2].
    for (int i = 2; i < n - 1; ++i)
    {
        int current_player_val = a[i];

        if (i % 2 == 0)
        {
            int next_hi = std::max(hi, current_player_val);
            int next_lo = std::min(hi, current_player_val);
            hi = next_hi;
            lo = next_lo;
        }
        else
        { // Bob's turn (odd index), he's the minimizer.
            // Bob wants to minimize the new 'hi'. He compares max(hi, val) and max(lo, val).
            // He chooses to form the new endpoints {lo, val} to get the smaller max.
            int next_hi = std::max(lo, current_player_val);
            int next_lo = std::min(lo, current_player_val);
            hi = next_hi;
            lo = next_lo;
        }
    }

    // The result of the sub-game is the final 'hi' value.
    int sub_game_result = hi;

    // Alice's final score is min of her last card and the sub-game result.
    int final_score = std::min(a[n - 1], sub_game_result);
    std::cout << final_score << " ";

    // Since Q=0, we only need one output, followed by a newline for the test case.
    std::cout << "\n";
}

int main()
{
    // Fast I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
