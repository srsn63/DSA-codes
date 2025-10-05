#include<bits/stdc++.h>
using namespace std;
void countsort(vector<int> & v1 )
{
    int  n = v1.size();
    vector<int> res(n);// to hold the result of the sorted array  - - 
    // 1 -  find max 
    int maxel=INT_MIN;
    for(int i=0;i<n;i++)
    {
         maxel = max(maxel,v1[i]);
    }
    // 2 - frequency array
    vector<int> fr(maxel+1,0); // all initialized to zero to count frequency  - - 
     for(int i =0 ; i<n ;i++)
     {
        fr[v1[i]]++;
     }
     // 3 - get cumulative frequency   - - - 
     for(int i=1;i<=maxel;i++){
        fr[i]+=fr[i-1];
     }
     // 4 get sorted array  - - -
     for(int i=n-1;i>=0;i--)
     {
        int val = v1[i];
       int ri = --fr[val];
       res[ri] = val ;
    
     }
     // 5 copy the sorted elements in the real array  - - 
     for(int i =0 ;i<n ;i++) v1[i]=res[i];
}
int main(){
    cout<<"enter number of elments"<<endl;
int n ; cin>> n ;
vector<int> arr(n);
for(int i=0;i<n;i++) cin>>arr[i];
countsort(arr);
// after sorting the array - - - 
cout<<"The sorted array - "<<endl;
for(int i=0;i<n;i++)
{
    cout<<arr[i]<<" ";
}
}