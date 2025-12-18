#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Assignment
{
    ll t, d;
    int idx;
};
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    for (int tc = 0; tc < T; tc++)
    {
        int n;
        cin >> n;
        vector<ll> t(n), d(n);
        for (int i = 0; i < n; i++)
            cin >> t[i];
        for (int i = 0; i < n; i++)
            cin >> d[i];

        struct Assignment
        {
            ll t, d;
            int idx;
        };
        vector<Assignment> a(n);
        for (int i = 0; i < n; i++)
            a[i] = {t[i], d[i], i};

        sort(a.begin(), a.end(), [](const Assignment &x, const Assignment &y)
             {
                 if (x.d == y.d)
                     return x.t > y.t; // if same deadline, put larger t first
                 return x.d < y.d;     // otherwise sort by deadline
             });

        vector<ll> s(n);
        ll current_time = 1e18;
        for (int i = n - 1; i >= 0; i--)
        {
            ll end_time = min(current_time, a[i].d);
            ll start_time = end_time - a[i].t;
            s[a[i].idx] = end_time;
            current_time = start_time;
        }

        // Print without trailing space or extra newline at EOF
        for (int i = 0; i < n; i++)
        {
            cout << s[i] << " ";
        }
        cout << endl;
    }
}
