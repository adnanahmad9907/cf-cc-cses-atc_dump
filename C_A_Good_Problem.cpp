#include <bits/stdc++.h>
using namespace std;
using namespace chrono;

const long long MAX = 20;
long long fact[MAX];

void computeFactorials()
{
    fact[0] = 1;
    for (long long i = 1; i < MAX; ++i)
        fact[i] = fact[i - 1] * i;
}

vector<vector<long long>> getAllCombinations(long long target)
{
    vector<long long> digits = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    vector<vector<long long>> results;

    function<void(long long, long long, bool, vector<long long> &)> dfs = [&](long long idx, long long sum, bool oddUsed, vector<long long> &comb)
    {
        if (sum > target)
            return;
        if (sum == target)
        {
            results.push_back(comb);
            return;
        }

        for (long long i = idx; i < digits.size(); ++i)
        {
            long long d = digits[i];
            if (target % 2 == 0)
            {
                if (d % 2 == 1)
                    continue;
            }
            else
            {
                if (d % 2 == 1 && oddUsed)
                    continue;
            }

            comb.push_back(d);
            dfs(i + 1, sum + d, oddUsed || (d % 2 == 1), comb);
            comb.pop_back();
        }
    };

    vector<long long> current;
    dfs(0, 0, false, current);
    return results;
}

vector<long long> generatePalindromes(const vector<long long> &comb, long long total_digits)
{
    vector<long long> result;

    vector<long long> freq(10, 0);
    for (long long d : comb)
        freq[d] = d;

    string half = "";
    char mid = '\0';

    for (long long d = 0; d <= 9; ++d)
    {
        if (freq[d] % 2 == 1)
            mid = '0' + d;
        half += string(freq[d] / 2, '0' + d);
    }

    sort(half.begin(), half.end());

    do
    {
        if (half[0] == '0')
            continue;

        string rev = half;
        reverse(rev.begin(), rev.end());
        string full = half + (mid ? string(1, mid) : "") + rev;

        result.push_back(stoll(full)); // Convert to long long eger and store
    } while (next_permutation(half.begin(), half.end()));

    return result;
}

int main()
{
    auto start = high_resolution_clock::now();
    computeFactorials();

    vector<long long> allPalindromes;

    for (long long T = 1; T <= 17; ++T)
    {
        auto combinations = getAllCombinations(T);

        for (const auto &combo : combinations)
        {
            long long sum = accumulate(combo.begin(), combo.end(), 0);
            auto palins = generatePalindromes(combo, sum);
            allPalindromes.insert(allPalindromes.end(), palins.begin(), palins.end());
        }
    }

    // Output
    // cout << "Total Palindromes: " << allPalindromes.size() << "\n";

    sort(allPalindromes.begin(), allPalindromes.end());
    // for (long long num : allPalindromes)
    //     cout << num << "\n";
    long long t;
    // cin >> t;
    t = 100000;
    long long a;
    // cin >> a;
    a = 89999999999999999;
    long long cnt = 0;
    while (t--)
    {
        // long long a;
        // // cin >> a;
        // we want first element greater than the current
        // long long b = *upper_bound(allPalindromes.begin(), allPalindromes.end(), a);
        for (auto i : allPalindromes)
        {

            cnt++;
            if (i > a)
            {
                // cout << cnt << endl;
                // cout << i << endl;
                break;
            }
        }
    }

    auto end = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(end - start);

    cout << "Execution Time: " << duration.count() << " ms\n";
    // cout << cnt << endl;

    return 0;
}
