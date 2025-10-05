#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int> g[N];
int vis[N];
void BFS(int node)
{
queue<int>  o1 ;
o1.push(node);
vis[node]=1;
while(!o1.empty())
{
    int curr_node = o1.front();
    o1.pop();
    cout<<curr_node<<" ";
    for( auto child : g[curr_node])
    {
        if(!vis[child]) // jei node gula visited na segulo add korbo queue te 
        {
            o1.push(child);
            vis[child]=1 ;
        }
    }
}
}
int main(){
cout<<"enter nodes "<<endl;
int n , m ; cin>>n ;
cout<<"enter the number of edges "<<endl;
cin>>m;
for(int i=0;i<m;i++) 
{
    int a , b ;
    cin>>a>>b;
    g[a].push_back(b);
    g[b].push_back(a);

}
// graph input is complete  - - -
BFS(1);
}