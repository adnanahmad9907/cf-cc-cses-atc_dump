/**
 *    author:  adnanahmad
 *    created: 2025.11.23 05:20:33
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif
bool query(ll i, ll j)
{
    cout << "? ";
    cout << i << " " << j << nl;
    cout.flush();
    string s;
    cin >> s;
    if (s == "YES")
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void merge(vector<ll> &arr, ll left,
           ll mid, ll right)
{

    ll n1 = mid - left + 1;
    ll n2 = right - mid;

    // Create temp vectors
    vector<ll> L(n1), R(n2);

    // Copy data to temp vectors L[] and R[]
    for (ll i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (ll j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    ll i = 0, j = 0;
    ll k = left;

    // Merge the temp vectors back
    // llo arr[left..right]
    while (i < n1 && j < n2)
    {
        bool ba = query(L[i], R[j]);
        if (ba)
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy the remaining elements of L[],
    // if there are any
    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy the remaining elements of R[],
    // if there are any
    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// begin is for left index and end is right index
// of the sub-array of arr to be sorted
void mergeSort(vector<ll> &arr, ll left, ll right)
{

    if (left >= right)
        return;

    ll mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}

// // Driver code
// ll main()
// {

//     vector<ll> arr = {38, 27, 43, 10};
//     ll n = arr.size();

//     mergeSort(arr, 0, n - 1);
//     for (ll i = 0; i < arr.size(); i++)
//         cout << arr[i] << " ";
//     cout << endl;

//     return 0;
// }
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        iota(arr.begin(), arr.end(), 1ll);
        // debug(arr);
        mergeSort(arr, 0, n - 1);
        ll cnt = 1;
        vector<ll> ans(n);
        for (int i = 0; i < n; i++)
        {
            ans[arr[i] - 1] = i + 1;
        }
        cout << "! ";
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}