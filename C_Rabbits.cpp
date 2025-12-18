#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t))
        return 0;
    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; ++i)
            cin >> a[i];

        // frequency map for positive values
        unordered_map<ll, ll> cnt;
        cnt.reserve(n * 2);
        for (ll v : a)
            if (v > 0)
                cnt[v]++;

        // max-heap of levels (only positive levels)
        priority_queue<ll> pq;
        for (auto &p : cnt)
            if (p.first > 0)
                pq.push(p.first);

        ll alice = 0, bob = 0;
        bool aliceTurn = true;

        while (!pq.empty())
        {
            ll v = pq.top();
            pq.pop();

            // if cnt[v] became zero due to merges, skip
            ll c = cnt[v];
            if (c == 0)
                continue;

            // current player earns c points
            if (aliceTurn)
                alice += c;
            else
                bob += c;
            aliceTurn = !aliceTurn;

            // move these c elements to level v-1
            cnt[v] = 0;
            if (v - 1 > 0)
            {
                bool wasZero = (cnt.find(v - 1) == cnt.end() || cnt[v - 1] == 0);
                cnt[v - 1] += c;
                if (wasZero)
                    pq.push(v - 1);
            }
        }

        cout << alice << " " << bob << "\n";
    }
    return 0;
}
