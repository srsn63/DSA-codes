#include <bits/stdc++.h>
using namespace std;
const int inf = 1e9;

vector<int> bellman(vector<vector<int>> &mat, int v)
{
    vector<int> dst(v + 1, inf);  // Use v + 1 to accommodate the extra node
    int src = v;
    dst[src] = 0;  // Initialize the distance to the new source vertex (v)

    vector<vector<int>> tmp = mat;
    for (int i = 0; i < v; i++)
      {
        tmp.push_back({v, i, 0});  // Add zero-weight edges from the new source
           }

    int n = v + 1;  // Total number of vertices including the new one
    for (int i = 0; i < n - 1; i++)
    {
        for (auto it : tmp)
        {
            int u = it[0], v = it[1], w = it[2];
            if (dst[u] != inf && dst[u] + w < dst[v])  // Ensure no overflow
                dst[v] = dst[u] + w;
        }
    }

    // Check for negative-weight cycles
    for (auto it : tmp)
    {
        int u = it[0], v = it[1], w = it[2];
        if (dst[u] != inf && dst[u] + w < dst[v])
            return {-1}; // Negative cycle found
    }

    return dst;
}

vector<int> dijkstra(vector<vector<int>> &mat, int src, int v)
{
    vector<int> dst(v, inf);
    dst[src] = 0;

    vector<vector<pair<int, int>>> gr(v);  // Initialize graph with v vertices
    for (auto it : mat)
    {
        int u = it[0], v = it[1], w = it[2];
        gr[u].push_back({v, w});
    }

    set<pair<int, int>> o1;
    o1.insert({0, src});
    while (!o1.empty())
    {
        auto x = *(o1.begin());
        o1.erase(o1.begin());

        int cdst = x.first;
        int cnd = x.second;

        for (auto it : gr[cnd])
        {
            int nb = it.first;
            int wt = it.second;
            if (dst[nb] > cdst + wt)
            {
                o1.erase({dst[nb], nb});
                dst[nb] = cdst + wt;
                o1.insert({dst[nb], nb});
            }
        }
    }
    return dst;
}

vector<vector<int>> johnson(vector<vector<int>> &mat, int V)
{
    vector<int> h = bellman(mat, V);
    if (h[0] == -1)  // If there is a negative cycle, return empty matrix
    {
        cout << "Negative weight cycle detected.\n";
        return {};
    }

    // Re-weight the edges using the h values obtained from Bellman-Ford
    vector<vector<int>> newMat = mat;
    for (auto &it : newMat)
    {
        int u = it[0], v = it[1], w = it[2];
        it[2] = w + h[u] - h[v];  // Modify weight for Johnson's algorithm
    }

    vector<vector<int>> res;
    for (int i = 0; i < V; i++)
    {
        vector<int> tmp = dijkstra(newMat, i, V);
        for (int j = 0; j < V; j++)
        {
            if (tmp[j] != inf)
                tmp[j] += h[j] - h[i];  // Convert distances back using h-values
        }
        res.push_back(tmp);
    }
    return res;
}

int main()
{
    vector<vector<int>> mat = {
        {0, 1, -5},
        {1, 2, 4},
        {2, 3, 1},
        {0, 3, 3},
        {0, 2, 2}
    };

    int n = 4;
    vector<vector<int>> res = johnson(mat, n);

    if (!res.empty())
    {
        for (auto it : res)
        {
            for (auto pt : it)
            {
                if (pt == inf)
                    cout << "INF ";
                else
                    cout << pt << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
