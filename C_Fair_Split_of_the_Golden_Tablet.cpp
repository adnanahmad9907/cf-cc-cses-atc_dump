/**
 *    author:  adnanahmad
 *    created: 2025.09.05 14:48:55
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

const double pi = acos(-1.0);

double segment_area(double r, double d)
{
    if (d < 0 || d > r)
        return 0.0;
    return r * r * acos(d / r) - d * sqrt(r * r - d * d);
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        double a, b, c, d;
        cin >> a >> b >> c >> d;

        double x, y, ra;
        cin >> x >> y >> ra;

        double l = a, r = c;
        // cout << l << " " << c << nl;
        double area = (c - a) * (d - b);
        area -= pi * ra * ra;
        while (r - l > 1e-6)
        {
            double m = (l + r) / 2.0;
            double cur_area = (m - a) * (d - b);
            double dis = fabs(m - x);

            double circle_area = 0;
            if (dis <= ra)
                circle_area = segment_area(ra, dis);

            if (m < x)
            {
                cur_area -= circle_area;
            }
            else
            {
                cur_area = cur_area - pi * ra * ra + circle_area;
            }

            cur_area *= 2;
            if (cur_area > area)
                r = m;
            else
                l = m;
        }

        cout << fixed << setprecision(4) << (l + r) / 2.0 << nl;
    }
}
