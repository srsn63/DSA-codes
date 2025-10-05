#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int> g[N];
bool vis[N];
int parent[N];
int BFS(int start , int end )
{
  queue<int> o1 ;
  o1.push(start);
  parent[start]=-1;
  vis[start]=true;
  while(!o1.empty())
  {
    int node = o1.front();
    if(node == end ) break;
    for(auto neighbor:g[node])
    {
         if(!vis[neighbor])
         {
            o1.push(neighbor);
            vis[neighbor]= true;
            parent[neighbor]=node ;
         }
    }
  }
if(vis[end]) return parent[end];
else return -1 ;
}
void print_Shortest_Path(int start , int end )
{
vector<int> path ;
int curr = end ;
while(curr!=-1)
{
path.push_back(curr);
curr=parent[curr];
}
reverse(path.begin(),path.end());
cout<<"The sortest path between  "<<start<<" and "<<end<<" is - "<<endl;
for(auto kal : path )
cout<<kal<<" ";
cout<<endl;
}
int main(){
int n,m;
cin>>n>>m;
for(int i=0;i<m;i++)
{
   int a , b ; cin>>a>>b ;
   g[a].push_back(b);
   g[b].push_back(a);

}
cout<<BFS(1,8);
print_Shortest_Path(1,8);
}