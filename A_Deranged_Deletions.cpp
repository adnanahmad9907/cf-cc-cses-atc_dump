#include <bits/stdc++.h>

using namespace std;

typedef long long int ll;

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n, 0);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    vector<int> temp;
    for (int i = 1; i < n; i++)
        temp.push_back(arr[i] + arr[i - 1]);
    sort(temp.begin(), temp.end());
    int alice = arr[0] + arr[n - 1];
    for (int i = 0; i < k - 1; i++)
        alice += temp[n - 2 - i];
    int bob = arr[0] + arr[n - 1];
    for (int i = 0; i < k - 1; i++)
        bob += temp[i];
    int ans = alice - bob;
    cout << ans << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll t;
    cin >> t;

    while (t--)
        solve();
    return 0;
}