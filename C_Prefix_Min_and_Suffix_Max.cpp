#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        string ans(n, '0');
        ll pre = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            pre = min(1ll * arr[i], pre);
            if (pre == arr[i])
            {
                ans[i] = '1';
            }
        }
        ll suf = -1;
        for (int i = n - 1; i >= 0; i--)
        {
            suf = max(suf, arr[i]);
            if (suf == arr[i])
            {
                ans[i] = '1';
            }
        }
        cout << ans << nl;
    }
}

// // #include <bits/stdc++.h>
// #include <cstdint>
// #include <iostream>
// #include <iomanip>
// #include <vector>
// #include <climits>
// #include <algorithm>
// #include <stack>
// #include <queue>
// #include <cmath>
// #include <set>
// #include <map>
// #include <unordered_map>
// using namespace std;

// #define MOD 1000000007
// #define ll long long
// #define ull unsigned long long
// #define pb push_back
// #define yes cout << "YES" << endl
// #define no cout << "NO" << endl
// #define minE(v) min_element(v.begin(), v.end())
// #define maxE(v) max_element(v.begin(), v.end())

// #define vectorInput(v, n)      \
//     for (ll i = 0; i < n; ++i) \
//         cin >> v[i];

// class DisjointSet
// {
// public:
//     vector<ll> parent, size;

//     DisjointSet(ll n)
//     {
//         parent.resize(n);
//         size.resize(n, 1);
//         for (ll i = 0; i < n; ++i)
//         {
//             parent[i] = i;
//         }
//     }

//     ll findUltimateParent(ll x)
//     {
//         if (parent[x] == x)
//         {
//             return x;
//         }
//         parent[x] = findUltimateParent(parent[x]);
//         return parent[x];
//     }

//     void unionBySize(ll x, ll y)
//     {
//         ll parentX = findUltimateParent(x);
//         ll parentY = findUltimateParent(y);
//         if (parentX == parentY)
//         {
//             return;
//         }
//         else if (size[parentX] >= size[parentY])
//         {
//             size[parentX] += size[parentY];
//             parent[parentY] = parentX;
//         }
//         else
//         {
//             size[parentY] += size[parentX];
//             parent[parentX] = parentY;
//         }
//     }
// };

// template <typename T>
// bool checkSorted(vector<T> v, ll sInd, ll eInd)
// {
//     ll n = v.size();
//     for (ll i = sInd + 1; i < n && i <= eInd; ++i)
//     {
//         if (v[i] < v[i - 1])
//         {
//             return false;
//         }
//     }
//     return true;
// }

// template <typename T>
// void printVector(vector<T> v)
// {
//     for (auto it : v)
//     {
//         cout << it << " ";
//     }
//     cout << endl;
// }

// ll gcd(ll a, ll b)
// {
//     if (a == 0)
//         return b;
//     return gcd(b % a, a);
// }

// ll gcdExtended(ll a, ll b, ll &x, ll &y)
// {
//     if (a == 0)
//     {
//         x = 0;
//         y = 1;
//         return b;
//     }

//     ll x1, y1;
//     ll g = gcdExtended(b % a, a, x1, y1);
//     x = y1 - (b / a) * x1;
//     y = x1;
//     return g;
// }

// ll getSummation(ll n, ll k, vector<ll> &Inv)
// {
//     ll ans = 1;
//     ll currVal = 1;
//     for (ll i = 1; i <= k; ++i)
//     {
//         currVal = (currVal % MOD * (n - i + 1) % MOD) % MOD;
//         currVal = (currVal * Inv[i]) % MOD;
//         ans = (ans + currVal) % MOD;
//     }
//     return ans % MOD;
// }

// ll power(ll base, ll exp)
// {
//     ll ans = 1;
//     while (exp > 0)
//     {
//         if (exp & 1)
//         {
//             ans = ans * base;
//         }
//         base = base * base;
//         exp >>= 1;
//     }
//     return ans;
// }

// ll powerWithMod(ll base, ll exp, ll mod = MOD)
// {
//     ll ans = 1;
//     while (exp > 0)
//     {
//         if (exp & 1)
//         {
//             ans = (ans % mod * base % mod) % mod;
//         }
//         base = (base % mod * base % mod) % mod;
//         exp >>= 1;
//     }
//     return ans;
// }

// vector<bool> generateSeiveArr(ll n)
// {
//     vector<bool> arr(n + 1, true);
//     arr[0] = false;
//     arr[1] = false;
//     for (ll i = 2; i <= n; ++i)
//     {
//         if (arr[i])
//         {
//             for (ll j = i * i; j <= n; j += i)
//             {
//                 arr[j] = false;
//             }
//         }
//     }
//     return arr;
// }

// ll nCr(ll n, ll r)
// {
//     r = min(r, n - r);
//     ll ans = 1;
//     for (ll i = 1; i <= r; ++i)
//     {
//         ans = ans * (n - i + 1) / i;
//     }
//     return ans;
// }

// ll findMaxSum(vector<ll> &a, ll i, ll j)
// {
//     ll maxSum = 0, sum = 0;
//     for (ll k = i; k <= j; ++k)
//     {
//         sum += a[k];
//         if (sum < 0)
//             sum = 0;
//         maxSum = max(maxSum, sum);
//     }
//     return maxSum;
// }

// ll findMinSum(vector<ll> &a, ll i, ll j)
// {
//     ll minSum = 0, sum = 0;
//     for (ll k = i; k <= j; ++k)
//     {
//         sum += a[k];
//         if (sum > 0)
//             sum = 0;
//         minSum = min(minSum, sum);
//     }
//     return minSum;
// }

// void printSet(set<ll> &ans)
// {
//     cout << ans.size() << endl;
//     for (auto it = ans.begin(); it != ans.end(); ++it)
//     {
//         cout << *it << " ";
//     }
//     cout << endl;
// }

// void getSubsequences(string &s, int ind, set<string> &st, string temp)
// {
//     if (ind < 0)
//     {
//         st.insert(temp);
//         return;
//     }

//     getSubsequences(s, ind - 1, st, temp);
//     getSubsequences(s, ind - 1, st, s[ind] + temp);
//     return;
// }

// ll cntSubArrWithSumLessThanEqualTo(vector<ll> &a, ll &n, ll s)
// {
//     if (s < 0)
//     {
//         return 0;
//     }
//     ll l = 0, r = 0, cnt = 0, sum = 0;
//     while (r < n)
//     {
//         sum += a[r];
//         while (sum > s)
//         {
//             sum -= a[l];
//             l++;
//         }
//         cnt += (r - l + 1);
//         r++;
//     }
//     return cnt;
// }

// ll cntSubSeqWithSum(vector<ll> &a, ll ind, ll sum, vector<vector<ll>> &dp)
// {
//     if (ind == 0)
//     {
//         if (sum == 0 && a[0] == 0)
//             return 2; // empty array aur ek element
//         if (sum == 0)
//             return 1; // bas empty array
//         if (sum == a[0])
//             return 1; // bas ek element
//         return 0;
//     }
//     if (dp[ind][sum] != -1)
//     {
//         return dp[ind][sum];
//     }

//     ll notTake = cntSubSeqWithSum(a, ind - 1, sum, dp);
//     ll take = 0;
//     if (sum >= a[ind])
//     {
//         take = cntSubSeqWithSum(a, ind - 1, sum - a[ind], dp);
//     }
//     dp[ind][sum] = take + notTake;
//     return dp[ind][sum];
// }

// ll getPositiveRemainder(ll val, ll mod)
// {
//     return (val % mod + mod) % mod;
// }

// void insertionSort(vector<ll> &a, ll &n, vector<pair<ll, ll>> &ops, ll arrNum)
// {
//     for (ll i = 1; i < n; ++i)
//     {
//         ll key = a[i];
//         ll j = i - 1;
//         while (j >= 0 && a[j] > key)
//         {
//             a[j + 1] = a[j];
//             ops.push_back({arrNum, j + 1});
//             j--;
//         }
//         a[j + 1] = key;
//     }
//     return;
// }

// void solve()
// {
//     ll n;
//     cin >> n;
//     vector<ll> a(n), pre(n), suff(n);
//     vectorInput(a, n);

//     pre[0] = a[0];
//     suff[n - 1] = a[n - 1];
//     for (ll i = 1; i < n; ++i)
//     {
//         pre[i] = min(a[i], pre[i - 1]);
//         suff[n - 1 - i] = max(a[n - 1 - i], suff[n - i]);
//     }

//     map<ll, bool> mpp;
//     for (ll i = 0; i < n; ++i)
//     {
//         mpp[pre[i]] = true;
//         mpp[suff[i]] = true;
//     }

//     string ans(n, '0');
//     for (ll i = 0; i < n; ++i)
//     {
//         if (mpp[a[i]] == true)
//         {
//             ans[i] = '1';
//         }
//     }
//     cout << ans << endl;
// }

// int32_t main()
// {
// #ifndef ONLINE_JUDGE
//     clock_t time = clock();
// #endif

//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     // cout << "HI" << endl;

//     ll t;
//     cin >> t;
//     // cout << t << endl;
//     while (t--)
//         solve();

// #ifndef ONLINE_JUDGE
//     // cout << "\nTime taken: " << ((float)(clock() - time)) / CLOCKS_PER_SEC << " seconds\n";
// #endif

//     return 0;
// }