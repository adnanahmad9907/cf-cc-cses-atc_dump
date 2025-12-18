vector<ll> kmp(const string &s)
{
    ll m = s.size();
    vector<ll> lps(m, 0);
    for (ll i = 1; i < m; ++i)
    {
        ll j = lps[i - 1];
        while (j > 0 && s[i] != s[j])
            j = lps[j - 1];
        if (s[i] == s[j])
            j++;
        lps[i] = j;
    }
    return lps;
}
