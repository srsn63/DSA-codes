#include<bits/stdc++.h>
using namespace std;
vector<int> bellman(vector<vector<int>> & mat , int  n , int s )
{
    vector<int >dst(n,1e9);
    dst[s]=0;
    vector<int> parent(n,-1);
    for(int i=0;i<n-1;i++)
    {
        for(auto it : mat)
        {
            int u = it[0];
            int v = it[1];
            int w = it[2];
            if(dst[u]!= 1e9 && dst[u]+ w < dst[v])
            {
                dst[v]=  dst[u]+w;
                parent[v]=u;
            }
        }
    }
    int cs = -1 ;
            for(auto it : mat)
        {
            int u = it[0];
            int v = it[1];
            int w = it[2];
            if(dst[u]!= 1e9 && dst[u]+ w < dst[v])
            {
                cs= v;break;
            }
        }
        if(cs == -1 ) return dst;
        else 
        {
            vector<int> cycle ;
            for(int i =0;i<n;i++) cs=parent[cs];
            int cn = cs ;
            do 
            {
                 cycle.push_back(cn);
                 cn = parent[cn];
            }while(cn != cs );
            cycle.push_back(cs);
            for(int i=cycle.size() - 1 ;  i>=0;i--)
            {
                cout<<cycle[i]<<" ";
            }
            cout<<endl;
            return {-1};
           
        }
}
int main(){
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

}