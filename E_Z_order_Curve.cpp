#include "testlib.h"
#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

// Generate a connected graph with n nodes and m edges
void generateConnectedGraph(int n, int m)
{
    vector<pair<int, int>> edges;
    vector<int> nodes(n);
    for (int i = 0; i < n; i++)
        nodes[i] = i + 1;

    // Step 1: Build a random spanning tree
    for (int i = 1; i < n; i++)
    {
        int u = i + 1;
        int v = rnd.next(1, i); // random parent
        edges.push_back({u, v});
    }

    // Step 2: Add extra edges if needed
    set<pair<int, int>> edgeSet(edges.begin(), edges.end());
    while ((int)edges.size() < m)
    {
        int u = rnd.next(1, n);
        int v = rnd.next(1, n);
        if (u == v)
            continue;
        if (u > v)
            swap(u, v);
        if (edgeSet.count({u, v}))
            continue;
        edges.push_back({u, v});
        edgeSet.insert({u, v});
    }

    // Step 3: Randomly shuffle edges
    for (int i = edges.size() - 1; i > 0; i--)
    {
        int j = rnd.next(0, i);
        swap(edges[i], edges[j]);
    }

    // Output edges
    for (auto &e : edges)
    {
        cout << e.first << " " << e.second << "\n";
    }
}

int main(int argc, char *argv[])
{
    registerGen(argc, argv, 1);

    int t = 1;      // number of test cases
    int n = 50000;  // small number of nodes
    int m = 100000; // small number of edges (>= n-1 to ensure connected)

    cout << t << "\n";

    for (int tc = 0; tc < t; tc++)
    {
        // Randomly select graph nodes
        int M = rnd.next(1, n);
        int H = rnd.next(1, n);
        int A = rnd.next(1, n);

        cout << n << " " << m << " " << M << " " << H << " " << A << "\n";

        generateConnectedGraph(n, m);
    }

    return 0;
}
