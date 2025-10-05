#include<bits/stdc++.h>
using namespace std;
vector<int> bellman(vector<vector<int >> &gr , int n , int src)
{
    vector<int> dst(n,1e8);
    dst[src]=0;
    for(int i=0;i<n-1;i++) // n-1 bar loop chalabo shortest path er jonno - - -
    {
          for(auto &it : gr)
          {
            int u = it[0];
            int v = it[1];
            int w = it[2];
            if(dst[u] != 1e8 && dst[u]+w<dst[v] ) dst[v]=dst[u]+w;
          }
    }
    for(auto &it : gr)
    {
        int u = it[0];
        int v = it[1];
        int w = it[2];
        if(dst[u]!=1e8 && dst[u]+w < dst[v] ) return {-1};
    }
    return dst;
}
   
int main(){
    
vector<vector<int>> gr = {{1,2,3},{3,2,5},{1,3,2},{3,1,1},{1,4,2},{0,2,4},{4,3,-3},{0,1,-1} };

int n = 5 ; // no of nodes / vertices - - -
int src = 0 ;
vector<int > res = bellman(gr,n , src );
if(res.size()==1 && res[0]==-1) cout<<"negative cycle found "<<endl;
else
{
    for(auto i : res ) cout<<i<<" ";

}
cout<<endl;

}