#include<bits/stdc++.h>
using namespace std;
const int inf = 1e9;

int main(){
int n , m ; cin>>n>>m ;
vector<int> distances(n+1,inf); //akta larger value diye distance initialise kore dilam ......

// now build the graph in the following way .......
vector<vector<pair<int , int>>> graph(n+1);
for(int i=1;i<=m;i++)
{
   int u ,v,w ;
   cin>>u>>v>>w;
graph[u].push_back({v,w});
graph[v].push_back({u,w});
}
cout<<"enter source node "<<endl;
int source ; cin>>source ; //source node input from user ....
distances[source]=0 ;
set<pair<int , int >> s1 ; // Node Distance , Top node ....
s1.insert({0,source });
while(!s1.empty())
{
   auto x = *(s1.begin());
   s1.erase(x);
   int curr_dist = x.first;
   int curr_node = x.second;
   for(auto it : graph[x.second])
   {
     int neighbor = it.first;
     int weight = it .second;
     if(distances[neighbor]>curr_dist+weight)
     {
      s1.erase({distances[neighbor],neighbor});
      distances[neighbor]=curr_dist+weight;
      s1.insert({distances[neighbor],neighbor});
     }
   }
}
cout<<"shortest distancec from "<<source<<" node - "<<endl;
for(int i=0;i<n;i++)
{
   if(distances[i]<inf) cout<<distances[i]<<" ";

else cout<<" -1 "; // means source  never reached that node ......
}
}