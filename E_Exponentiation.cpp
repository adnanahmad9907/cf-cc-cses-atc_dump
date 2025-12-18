/**
 *    author:  adnanahmad
 *    created: 2025.10.04 15:05:07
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

// function to multiply two 2x2 Matrices
void multiply(vector<vector<long long>> &A,
              vector<vector<long long>> &B, ll MOD)
{
    // Matrix to store the result
    vector<vector<long long>> C(2, vector<long long>(2));

    // Matrix Multiply
    C[0][0] = (A[0][0] * B[0][0] + A[0][1] * B[1][0]) % MOD;
    C[0][1] = (A[0][0] * B[0][1] + A[0][1] * B[1][1]) % MOD;
    C[1][0] = (A[1][0] * B[0][0] + A[1][1] * B[1][0]) % MOD;
    C[1][1] = (A[1][0] * B[0][1] + A[1][1] * B[1][1]) % MOD;

    // Copy the result back to the first matrix
    A[0][0] = C[0][0];
    A[0][1] = C[0][1];
    A[1][0] = C[1][0];
    A[1][1] = C[1][1];
}

// Function to find (Matrix M ^ expo)
vector<vector<long long>>
power(vector<vector<long long>> M, ll expo, ll val, ll mod)
{
    vector<vector<long long>> ans = {{val, 1}, {-1, 0}};

    while (expo)
    {
        if (expo & 1)
            multiply(ans, M);
        multiply(M, M);
        expo >>= 1;
    }
    return ans;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll a, b, m;
        cin >> a >> b >> m;
    }
}