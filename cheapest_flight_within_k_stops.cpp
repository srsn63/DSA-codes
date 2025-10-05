#include<bits/stdc++.h>
using namespace std;
    int findCheapestPrice(int n, vector<vector<int>> &flights, int src, int dst, int k)
    {
        vector<vector<pair<int , int >>> gr(n);
        for(auto it : flights)
        {
            int u = it[0];
            int v = it[1];
            int w = it[2];
            gr[u].push_back({v,w});
        }
        queue<pair<int,pair<int ,int >>> o1 ;
        // stops,node,distance - - -
        o1.push({0,{src,0}});
        vector<int> dist(n,1e9);
        dist[src]=0;
        while(!o1.empty())
        {
            auto it = o1.front();
            o1.pop();
            int stops = it.first;
            int cnd = it.second.first;
            int cdst = it.second.second;
            if(stops>k) continue;
            for(auto kal : gr[cnd])
            {
                int nb = kal.first;
                int wt = kal.second;
                if(dist[nb] > cdst + wt  && stops<=k)
                {
                  dist[nb]= cdst+wt;
                  o1.push({stops+1,{nb,cdst+wt}});   
                }


            }

        }

       if(dist[dst]== 1e9 ) return -1 ;
       return dist[dst];


    }

int main(){

}