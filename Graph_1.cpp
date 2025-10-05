#include<bits/stdc++.h>
using namespace std;
class graph{
public:
unordered_map<int , list<int>> adj ;
void addEdge(int a , int b , bool dir) // dir = direction 
{
    // dir = 1 -> directed graph
    // dir = 0 -> undirected graph 
    adj[a].push_back(b);
    if(dir==0 ) adj[b].push_back(a);

}
void show()
{
    for( auto kal : adj )
    {
        cout<<kal.first<<"->";
        for( auto val:kal.second)
        {
            cout<<val<<"  ";
        }
        cout<<"\n";
    }
}
};
int main(){
    graph o1 ;
int n,m;
cout<<"enter the number of nodes "<<endl;
cin>>n ;
cout<<"enter the number of edges "<<endl;
cin>>m ;
for(int i=0;i<m;i++)
{
    int a , b;
    cin>>a>>b;
    o1.addEdge(a,b,0); // undirected graph - - - 
}
o1.show(); // printing the adj list  - - - 
}