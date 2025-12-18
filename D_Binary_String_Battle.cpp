#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

string simulateOld(ll n, ll k, string s)
{
    int ones = count(s.begin(), s.end(), '1');

    int max0 = 0, curr = 0;
    for (char c : s)
    {
        if (c == '0')
        {
            curr++;
            max0 = max(max0, curr);
        }
        else
        {
            curr = 0;
        }
    }

    if (ones <= k)
    {
        // cout << "Alice" << endl;
        return "Alice";
    }
    else if (max0 >= k)
    {
        // cout << "Bob" << endl;
        return "Bob";
    }
    else if (k <= n / 2)
    {
        // cout << "Bob" << endl;
        return "Bob";
    }
    else
    {
        // cout << "Alice" << endl;
        return "Alice";
    }
}
string correctLogic(ll n, ll k, string s)
{
    int cnt = count(s.begin(), s.end(), '1');
    if (cnt <= k)
        return "Alice";
    if (2 * k <= n)
        return "Bob";
    return "Alice";
}

int main()
{
    for (int n = 1; n <= 15; ++n)
    {
        for (int k = 0; k <= n; ++k)
        {
            int maxMask = 1 << n;
            for (int mask = 0; mask < maxMask; ++mask)
            {
                string s = "";
                for (int i = 0; i < n; ++i)
                    s += ((mask >> i) & 1) ? '1' : '0';

                string ans1 = simulateOld(n, k, s);
                string ans2 = correctLogic(n, k, s);

                if (ans1 != ans2)
                {
                    cout << "Found mismatch!" << nl;
                    cout << "n = " << n << ", k = " << k << ", s = " << s << nl;
                    cout << "Old: " << ans1 << ", Correct: " << ans2 << nl;
                    return 0;
                }
            }
        }
    }
    cout << "All matched!" << nl;
    return 0;
}
