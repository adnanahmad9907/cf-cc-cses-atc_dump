#include <bits/stdc++.h>
using namespace std;
using ll = long long;

pair<ll, ll> movedir(char c)
{
    if (c == 'U')
    {
        return {-1, 0};
    }
    if (c == 'D')
    {
        return {1, 0};
    }
    if (c == 'L')
    {
        return {0, -1};
    }
    if (c == 'R')
    {
        return {0, 1};
    }
    return {0, 0};
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll rt, ct, ra, ca;
    cin >> rt >> ct >> ra >> ca;

    ll n;
    int m, l;
    cin >> n >> m >> l;

    vector<pair<char, ll>> s(m), t(l);
    for (int i = 0; i < m; i++)
    {
        cin >> s[i].first >> s[i].second;
    }
    for (int i = 0; i < l; i++)
    {
        cin >> t[i].first >> t[i].second;
    }

    ll dx = rt - ra;
    ll dy = ct - ca;
    ll ans = 0;

    int i = 0, j = 0;
    ll rems = s[0].second;
    ll remt = t[0].second;

    while (i < m && j < l)
    {
        ll len = min(rems, remt);

        auto [sx, sy] = movedir(s[i].first);
        auto [tx, ty] = movedir(t[j].first);
        ll vx = sx - tx;
        ll vy = sy - ty;

        if (vx == 0 && vy == 0)
        {
            if (dx == 0 && dy == 0)
            {
                ans += len;
            }
        }
        else
        {
            bool ok = true;
            ll var = -1;

            if (vx != 0)
            {
                if ((-dx) % vx != 0)
                {
                    ok = false;
                }
                else
                {
                    var = (-dx) / vx;
                }
            }
            if (vy != 0)
            {
                if ((-dy) % vy != 0)
                {
                    ok = false;
                }
                else
                {
                    ll tmp = (-dy) / vy;
                    if (var == -1)
                    {
                        var = tmp;
                    }
                    else if (var != tmp)
                    {
                        ok = false;
                    }
                }
            }
            if (vx == 0 && dx != 0)
            {
                ok = false;
            }
            if (vy == 0 && dy != 0)
            {
                ok = false;
            }

            if (ok && 1 <= var && var <= len)
            {
                ans++;
            }
        }

        dx += vx * len;
        dy += vy * len;
        rems -= len;
        remt -= len;

        if (rems == 0 && ++i < m)
        {
            rems = s[i].second;
        }
        if (remt == 0 && ++j < l)
        {
            remt = t[j].second;
        }
    }

    cout << ans << "\n";
    return 0;
}
