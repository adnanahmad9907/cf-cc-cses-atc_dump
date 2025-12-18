#include <bits/stdc++.h>
using namespace std;

string retrieveData(string s, string t)
{
    int n = s.size();

    vector<int> freq(26, 0);
    for (char c : s)
        freq[c - 'a']++;

    string ans = "";
    bool ba = false;

    for (int i = 0; i < n; i++)
    {
        for (int c = 0; c < 26; c++)
        {
            if (freq[c] == 0)
                continue;

            char ch = 'a' + c;
            if (ba)
            {
                freq[c]--;
                ans.push_back(ch);
                break;
            }

            freq[c]--;
            string max_tail = "";
            for (int k = 25; k >= 0; k--)
            {
                max_tail.append(freq[k], 'a' + k);
            }
            string var = ans + ch + max_tail;
            if (var > t)
            {
                ans.push_back(ch);
                if (i < t.size() && ch > t[i])
                {
                    ba = true;
                }

                break;
            }
            else
            {
                freq[c]++;
            }
        }
    }
    if (ans.size() < n || ans <= t)
    {
        return "-1";
    }

    return ans;
}

int main()
{
    string s, t;
    cin >> s >> t;
    cout << retrieveData(s, t) << "\n";
    return 0;
}