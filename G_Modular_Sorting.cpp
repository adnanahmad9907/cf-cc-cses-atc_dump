#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, m, q;
        cin >> n >> m >> q;

        vector<int> a(n);
        for (int &x : a)
            cin >> x;

        while (q--)
        {
            int type;
            cin >> type;
            if (type == 1)
            {
                int i, x;
                cin >> i >> x;
                a[i - 1] = x;
            }
            else
            {
                int k;
                cin >> k;
                int g = gcd(k, m);

                bool ok = true;
                for (int i = 0; i < n - 1; ++i)
                {
                    int ai = a[i] % g;
                    int aj = a[i + 1] % g;
                    if (ai > aj)
                    {
                        ok = false;
                        break;
                    }
                }

                cout << (ok ? "YES" : "NO") << nl;
            }
        }
    }

    return 0;
}
