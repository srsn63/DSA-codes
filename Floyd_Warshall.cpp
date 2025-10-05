#include<bits/stdc++.h>
using namespace std;
const int inf = 1e9 ;

int main(){
vector<vector<int>> graph = {{0,5,inf,10},{inf,0,3,inf},{inf,inf,0,1},{inf,inf,inf,0}};
int n = graph.size();
vector<vector<int>> dst = graph;
for(int i=0;i<n;i++)
 for(int j=0;j<n;j++)
 for(int k =0;k<n;k++)
 {
    if(dst[j][i] + dst[i][k] < dst[j][k]) 
    dst[j][k] = dst[j][i] + dst[i][k];
 }

for(int i=0;i<n;i++)
{
 for(int j=0;j<n;j++)
{
if(dst[i][j]==inf) cout<<"inf ";
else cout<<dst[i][j]<<" ";
}
cout<<"\n";

}
}


