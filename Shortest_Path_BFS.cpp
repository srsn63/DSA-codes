#include<bits/stdc++.h>
using namespace std;
const int N = 1e5;
vector<int> g[N];
bool vis[N];
int BFS(int start , int end )
{
    queue<pair<int, int >> o1 ;
    o1.push({start, 0 }); // fisrt node's distance to itself is 0 - - - -
    vis[start]=true;
    while(!o1.empty())
    {
        int node = o1.front().first;
        int dist = o1.front().second;
        o1.pop();
        if(node == end )// found the shortest path  - -   
        return dist ;
        for(auto neighbor : g[node])
        {
            if(!vis[neighbor])
            {
                o1.push({neighbor,dist+1});
                vis[neighbor]=true;
            }
        }
    }
    return -1 ; // path not found - - -
}
int main(){
int n , m ;
cin>>n>>m ;
for(int i=0;i<m ;i++)
{
    int a , b ;
  cin>>a>>b;
  g[a].push_back(b);
  g[b].push_back(a);
}
cout<<BFS(1,7);

}