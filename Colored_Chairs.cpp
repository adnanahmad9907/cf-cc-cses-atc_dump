#include <bits/stdc++.h>
using namespace std;

unordered_map<int, string> color;

string ask(int i)
{
    if (color.count(i))
        return color[i];

    cout << "? " << i << endl;
    cout.flush();

    string c;
    cin >> c;
    color[i] = c;
    return c;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string c1 = ask(1);
    string cn = ask(n);

    if (c1 == cn)
    {
        cout << "! " << n << endl;
        return 0;
    }

    int L = 1, R = n;

    while (L + 1 < R)
    {
        int mid = (L + R) / 2;
        string cl = ask(1);   // already saved
        string cm = ask(mid); // cached or fresh

        int len = mid - 1 + 1; // interval [1..mid]

        bool ok = false;

        // condition 1
        if (cl == cm && (len % 2 == 0))
            ok = true;

        // condition 2
        if (cl != cm && (len % 2 == 1))
            ok = true;

        if (ok)
        {
            R = mid;
            cn = cm;
        }
        else
        {
            L = mid;
            c1 = cm;
        }
    }

    cout << "! " << L << endl;
    return 0;
}
