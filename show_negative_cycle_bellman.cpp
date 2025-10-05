#include <iostream>
#include <vector>

using namespace std;

vector<int> bellman(vector<vector<int>> &gr, int n, int src)
{
    vector<int> dst(n, 1e8);
    vector<int> parent(n, -1); // To track the parent of each node
    dst[src] = 0;

    // Step 1: Relax all edges n-1 times to find shortest paths
    for (int i = 0; i < n - 1; i++)
    {
        for (auto &it : gr)
        {
            int u = it[0];
            int v = it[1];
            int w = it[2];
            if (dst[u] != 1e8 && dst[u] + w < dst[v])
            {
                dst[v] = dst[u] + w;
                parent[v] = u; // Track parent
            }
        }
    }

    // Step 2: Check for negative cycles
    int cycle_start = -1;
    for (auto &it : gr)
    {
        int u = it[0];
        int v = it[1];
        int w = it[2];
        if (dst[u] != 1e8 && dst[u] + w < dst[v])
        {
            cycle_start = v;
            break;
        }
    }

    // If no negative cycle found
    if (cycle_start == -1)
    {
        return dst;
    }
    else
    {
        // Step 3: Trace back the negative cycle
        vector<int> cycle;
        // Move `n` steps back to ensure we're in the cycle
        for (int i = 0; i < n; i++)
        {
            cycle_start = parent[cycle_start];
        }

        // Now, collect all nodes in the cycle
        int cycle_node = cycle_start;
        do
        {
            cycle.push_back(cycle_node);
            cycle_node = parent[cycle_node];
        } while (cycle_node != cycle_start);
        cycle.push_back(cycle_start);

        // Print the negative cycle
        cout << "Negative cycle found: ";
        for (int i = cycle.size() - 1; i >= 0; --i)
        {
            cout << cycle[i] << " ";
        }
        cout << endl;

        return {-1}; // Indicate negative cycle presence
    }
}

// Example to test the code
int main()
{
    int n = 5;
    vector<vector<int>> graph = {
        {0, 1, 1},
        {1, 2, -2},
        {2, 3, -3},
        {3, 4, -4},
        {4, 1, -10} // This introduces a negative cycle
    };

    int src = 0;
    vector<int> result = bellman(graph, n, src);

    if (result[0] != -1)
    {
        cout << "Shortest distances from source: ";
        for (int i = 0; i < n; i++)
        {
            cout << result[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
