#include<bits/stdc++.h>
using namespace std;
void countsort(vector<int> & v1 , int pos )
{
    int n = v1.size();
    // create frequency array - - - - 
    vector<int> fr(10,0); //bcz there are 10 digits from 0 to 9  - - - 
    for(int i=0;i<n;i++)
    {
        fr[ ( v1[i]/pos ) % 10   ]++;
    }
    // calculate the cumulative frequency array  - - - 
    for(int i=1;i<10;i++) fr[i]+=fr[i-1];
    vector<int>res(n);
     
     for(int i=n-1;i>=0;i--)
     {
        res[ --fr[ (v1[i]/pos)%10  ]     ] = v1[i];
     }
    

    for(int i=0;i<n;i++)
    v1[i]=res[i];
}
void RadixSort(vector<int> & v1 )
{
    int maxel = INT_MIN;
    for(auto val : v1)
    {
        maxel = max(maxel,val);
    }
    for(int pos = 1 ; maxel/pos > 0 ; pos*=10)
    {
        countsort(v1,pos);
    }
    
}
int main(){
int n ; cin>>n ;
vector<int> v1(n);
for(int i=0;i<n;i++)
{
    cin>>v1[i];
}
RadixSort(v1);
cut<<"sorted array "<<endl;
for(int i=0;i<n;i++)
{
    cout<<v1[i]<<" ";
}
}