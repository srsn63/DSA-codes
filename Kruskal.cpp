#include<bits/stdc++.h>
using namespace std;
class dsu {
public:
vector<int> parent ;
dsu(int n )
{
    parent.resize(n);
    for(int i =0;i<n;i++)
    {
        parent[i]=i;
    }
 }
    int find(int a )
    {
        if(a==parent[a]) return a ;
        return parent[a]=find(parent[a]);
    }
    void union_(int a , int  b)
    {
        a = find(a);
        b = find(b );
        if(a!=b)
        {
            parent[b]=a;
        }
    }
};
class Solution {
public:

int man(vector<int> x , vector<int> y )
{
   return    abs(x[0]-y[0]) + abs(x[1]-y[1])  ; 
}
    int minCostConnectPoints(vector<vector<int>>& points) {
int n = points.size();
vector<vector<int>> mat;
for(int i =0;i<n ;i++)
{
    for(int j = i+1;j<n;j++)
    {
     int ds = man(points[i],points[j]);
          mat.push_back({i,j,ds});
    }
}
vector<pair<int , pair<int , int > >>  gr ;
for(auto it : mat )
{
    int u = it[0];
    int v = it[1];
    int w = it[2];
    gr.push_back({w,{u,v}});

}
sort(gr.begin(),gr.end());
int ans = 0 ;
dsu o1(n);
for(auto it : gr)
{
    int wt = it.first;
    int u = it.second.first;
    int v = it.second.second;
    if( o1.find(u) != o1.find(v))
    {
        ans+=wt ;
        o1.union_(u,v);
    }
}
return ans ;
}
};


int main(){
int n = 4 ;
int m =5;
vector<vector<int>> gr ;
for(int i =0;i<m;i++)
{
    int u ,v,w ; cin>>u>>v>>w ;
    gr.push_back({u,v,w});
}
vector<pair<int, pair<int, int >>> mat ;
//wt , u , v

for(auto it : gr)
{
    int u = it[0];
    int v = it[1];
    int w = it [2];
    mat.push_back({w,{u,v}});

}
dsu o1(n);
sort(mat.begin(),mat.end());
int ans = 0 ;
for(auto it : mat )
{
    int wt = it.first;
    int u = it.second.first;
    int v = it.second.second;

    if(o1.find(u) != o1.find(v))
    {
ans+=wt ;
o1.union_(u,v);
    }
}
cout<<ans;


}
/*
0 1 10
1 3 15
2 3 4
2 0 6
0 3 5
ans = 19 hbe 
*/