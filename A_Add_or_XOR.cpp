class ST
{
public:
    long long n;
    vector<unordered_map<long long, long long>> t;

    ST(vector<long long> &arr)
    {
        n = arr.size();
        t.resize(4 * n);
        build(arr, 1, 0, n - 1);
    }

    void build(const vector<long long> &arr, long long i, long long tl, long long tr)
    {
        if (tl == tr)
        {
            t[i][arr[tl]] = 1;
        }
        else
        {
            long long tm = (tl + tr) / 2;
            build(arr, i * 2, tl, tm);
            build(arr, i * 2 + 1, tm + 1, tr);
            t[i].clear();
            for (auto &p : t[i * 2])
                t[i][p.first] += p.second;
            for (auto &p : t[i * 2 + 1])
                t[i][p.first] += p.second;
        }
    }

    void update(long long i, long long tl, long long tr, long long idx, long long old_val, long long val)
    {
        t[i][old_val]--;
        if (t[i][old_val] == 0)
            t[i].erase(old_val);
        t[i][val]++;

        if (tl == tr)
            return;

        long long tm = (tl + tr) / 2;
        if (idx <= tm)
            update(i * 2, tl, tm, idx, old_val, val);
        else
            update(i * 2 + 1, tm + 1, tr, idx, old_val, val);
    }

    long long q(long long i, long long tl, long long tr, long long l, long long r, long long k)
    {
        if (l > r)
            return 0;
        if (tl == l && tr == r)
        {
            return t[i].count(k) ? t[i][k] : 0;
        }

        long long tm = (tl + tr) / 2;
        return q(i * 2, tl, tm, l, min(r, tm), k) +
               q(i * 2 + 1, tm + 1, tr, max(l, tm + 1), r, k);
    }

    void upd(vector<long long> &arr, long long idx, long long val)
    {
        long long old_val = arr[idx];
        arr[idx] = val;
        update(1, 0, n - 1, idx, old_val, val);
    }

    long long q2(long long l, long long r, long long k)
    {
        return q(1, 0, n - 1, l, r, k);
    }
};
©leetcode