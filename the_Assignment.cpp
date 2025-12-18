#include "testlib.h"
#include <vector>
#include <algorithm>

using namespace std;

int main(int argc, char *argv[])
{
    registerValidation(argc, argv);

    // Number of test cases
    int t = inf.readInt(1, 10000, "t");
    inf.readEoln();

    long long total_n = 0;

    for (int tc = 1; tc <= t; ++tc)
    {
        setTestCase(tc);

        int n = inf.readInt(1, 100000, "n");
        inf.readEoln();
        total_n += n;
        ensure(total_n <= 100000); // sum of all n over test cases should not exceed 1e5

        vector<int> durations(n);
        vector<long long> deadlines(n);

        for (int i = 0; i < n; ++i)
        {
            durations[i] = inf.readInt(1, 10000, "t_i");
            if (i < n - 1)
                inf.readSpace();
        }
        inf.readEoln();

        for (int i = 0; i < n; ++i)
        {
            deadlines[i] = inf.readLong(1LL, 1000000000LL, "d_i");
            if (i < n - 1)
                inf.readSpace();
        }

        inf.readEoln();

        // Check if assignments can actually be completed
        // Sort by deadlines
        vector<pair<long long, int>> tasks(n);
        for (int i = 0; i < n; ++i)
            tasks[i] = {deadlines[i], durations[i]};
        sort(tasks.begin(), tasks.end());

        long long current_time = 0;
        for (int i = 0; i < n; ++i)
        {
            current_time += tasks[i].second;
            ensuref(current_time <= tasks[i].first,
                    "Assignments cannot be completed on time in test case %d", tc);
        }

        unsetTestCase(); // reset test case number printing
    }

    inf.readEof(); // ensure no extra input
}
