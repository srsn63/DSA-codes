#include <bits/stdc++.h>
using namespace std;
const int inf = 1e9;
class MinHeap
{
   vector<pair<int, int>> heap; // key,val ....
   void heapify_up(int ind)
   {
      while (ind > 0)
      {
         int parent = (ind - 1) / 2;
         if (heap[parent].second > heap[ind].second) // min heap property ......
         {
            swap(heap[parent], heap[ind]);
            ind = parent;
         }
         else
            break;
      }
   }

   void heapify_down(int ind)
   {
      int left = 2 * ind + 1;
      int right = 2 * ind + 2;
      int smallest = ind;
      if (left < heap.size() && heap[smallest].second > heap[left].second)
         smallest = left;
      if (right < heap.size() && heap[smallest].second > heap[right].second)
         smallest = right;
      if (smallest != ind)
      {
         swap(heap[ind], heap[smallest]);
         heapify_down(smallest);
      }
   }
   int find_key(int k) // to return the index of a key ......
   {
      for (int i = 0; i < heap.size(); i++)
      {
         if (heap[i].first == k)
            return i;
      }
      return -1; // if ley is not found .....
   }

public:
   MinHeap() {}
   void insert(int k, int val)
   {
      heap.push_back({k, val});
      int ind = heap.size() - 1;
      heapify_up(ind);
   }
   bool is_empty()
   {
      return heap.empty();
   }
   pair<int, int> extract_min()
   {
      if (is_empty())
      {
         cout << "The heap is empty ";
      }
      else
      {
         pair<int, int> min = heap[0];
         heap[0] = heap.back();
         heap.pop_back();
         if (!heap.empty())
         {
            heapify_down(0);
         }
         return min;
      }
   }
   void decrease_key(int k, int new_val)
   {
      int ind = find_key(k);
      if (new_val > heap[ind].second)
         cout << "New value is greater than the current value ";
      else
      {
         heap[ind].second = new_val;
         heapify_up(ind);
      }
   }
};
void dijkstra(int src, vector<vector<pair<int, int>>> &graph, vector<int> &distances)
{
   MinHeap heap;
   heap.insert(src, 0);
   distances[src] = 0;
   while (!heap.is_empty())
   {
      auto x = heap.extract_min();
      int curr_dist = x.second; // current distance
      int curr_node = x.first;
      for (pair<int, int> p1 : graph[curr_node])
      {
         int neighbor = p1.first;
         int weight = p1.second;
         if (distances[neighbor] > curr_dist + weight)
         {
            distances[neighbor] = curr_dist + weight;
            heap.insert(neighbor, distances[neighbor]);
            heap.decrease_key(neighbor, distances[neighbor]);
         }
      }
   }
}
int main()
{
   cout << "enter number of nodes and edges " << endl;
   int n, m;
   cin >> n >> m;
   vector<int> distances(n + 1, inf);
   vector<vector<pair<int, int>>> graph(n + 1);
   for (int i = 0; i < m; i++)
   {
      // wighted graph input .......
      int u, v, w;
      cin >> u >> v >> w;
      graph[u].push_back({v, w});
      graph[v].push_back({u, w});
   }
   cout << "enter source node " << endl;
   int src;
   cin >> src;
   dijkstra(src, graph, distances);
   cout << "distances from source node " << src << " are  -  " << endl;
   for (int i = 0; i < n; i++)
   {
      if (distances[i] < inf)
      {
         cout << "vertex : " << i << " ,  Distance : " << distances[i] << endl;
      }
      else
         cout << " -1  "; // means that node is never reached or no path exists to it from the source node .....
   }
}