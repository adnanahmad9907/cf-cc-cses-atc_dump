vector<vector<bool>> dp2(n + 1, vector<bool>(val + 1, false));
for (int i = 0; i <= n; i++)
    dp2[i][0] = true;

int last_i = -1; // to track where val became reachable first

for (int i = 1; i <= n; i++)
{
    int num = arr[i - 1];
    for (int j = 0; j <= val; j++)
    {
        if (j < num)
            dp2[i][j] = dp2[i - 1][j];
        else
            dp2[i][j] = dp2[i - 1][j] || dp2[i - 1][j - num];
    }
    if (dp2[i][val] == true && last_i == -1)
        last_i = i;
}

if (!dp2[n][val])
{
    cout << "No subset exists." << endl;
    return 0;
}

int target = val;
vector<int> subset;

for (int i = last_i; i > 0 && target > 0; i--)
{
    if (target >= arr[i - 1] && dp2[i - 1][target - arr[i - 1]])
    {
        subset.push_back(arr[i - 1]);
        target -= arr[i - 1];
    }
}

reverse(subset.begin(), subset.end());

cout << "Subset that forms sum " << val << ": ";
for (int x : subset)
    cout << x << " ";
cout << endl;