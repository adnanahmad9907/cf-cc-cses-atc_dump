vector<vector<bool>> dp2(n + 1, vector<bool>(val + 1, false));
for (int i = 0; i <= n; i++)
    dp2[i][0] = true;

// dp2 build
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
}

if (!dp2[n][val])
{
    cout << "No subset exists." << endl;
    return 0;
}

// Backtracking using: keep moving left while sum stays same
vector<int> subset;
int sum = val;
for (int i = n; i > 0 && sum > 0; i--)
{
    if (!dp2[i - 1][sum])
    {
        // This means current element was used
        subset.push_back(arr[i - 1]);
        sum -= arr[i - 1];
    }
    // Else: it was not used → skip
}

reverse(subset.begin(), subset.end()); // Optional, to match input order
cout << "Subset that forms sum " << val << ": ";
for (int x : subset)
    cout << x << " ";
cout << endl;
