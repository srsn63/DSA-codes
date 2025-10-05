#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int parent [N];
int size[N];
void make (int v)
{
parent [v]=v ;
size[v]=1;
}
int findparent(int v)
{
if(v==parent[v]) return v ;
return parent[v] = findparent(parent[v]);   
}
void Union (int a , int b ) // b k a er parent baniye dibo jodi tader parent same na hoy 
{
a=findparent(a);
b=findparent(b);
if(a!=b) 
{
    if(size[a] < size[b]) swap(a,b);
    parent[b]=a;
    size[a]+=size[b];

}
}
int main(){

}