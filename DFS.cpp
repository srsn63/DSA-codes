#include<bits/stdc++.h>
using namespace std;
const int  N = 1e5+10 ;
vector<int> g[N];
bool vis[N];
void DFS(int node )
{
    
    if(vis[node]) return;
    cout<<node<<" ";
    vis[node]=true;
    for(auto child : g[node])
    { // jodi upore base case na dei tahole ekh ane dite hobe - 
        // if(vis[child]) continue;
        DFS(child);
    }
}
int main(){
cout<<"enter number of nodes and edges "<<endl;   
int n , m ;
cin>>n>>m;
for(int i=0;i<m;i++)
{
    int a , b ;
    cin>>a>>b;
    g[a].push_back(b);
    g[b].push_back(a);

}
DFS(1);
}
