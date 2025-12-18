#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int z = 0; z < t; z++)
    {
        string s;
        cin >> s;
        if (s.size() <= 10)
        {
            cout << s << endl;
            continue;
        }
        else
        {
            cout << s[0] << s.size() - 2 << s[s.size() - 1] << endl;
        }
    }
}