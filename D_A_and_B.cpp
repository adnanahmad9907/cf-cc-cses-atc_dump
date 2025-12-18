ll f(vector<ll> &arr, ll k, ll size)
{
    ll n = arr.size();
    map<ll, ll> mp;
    // no gend masti
    ll l = 0, distinct = 0, ans = 0;
    for (ll r = 0; r < n; r++)
    {
        if (++mp[arr[r]] == 1)
            distinct++;

        while (distinct > k || (r - +1) > size)
        {
            if (--mp[arr[l]] == 0)
            {
                distinct--;
            }
            l++;
        }
        ans += (r - l + 1);
    }
    return ans;
}

ll f2(vector<ll> &arr, ll k, ll size)
{
    if (k == 0)
    {
        return 0;
    }
    return f(arr, k, size) - f(arr, k - 1, size);
}
