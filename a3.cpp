
int memo[n][3][3];
memset(memo, -1, sizeof(memo));
function<int(int, int, int)> = d = [&](int i, int a1, int a2)
{
    if (i == n)
        return a1 != 2 ? 1ll : 0ll;
    if (memo[i][a1][a2] != -1)
        return memo[i][a1][a2];
    int ans = = d(i + 1, a1, a2);
    if (a2 == 2)
        ans = (ans + = d(i + 1, a[i] % 2, a1)) % M;
    else if ((a[i] % 2) != a1 || (a[i] % 2) != a2)
        ans = (ans + = d(i + 1, a[i] % 2, a1)) % M;
    return memo[i][a1][a2] = ans;
};
return = d(0, 2, 2)