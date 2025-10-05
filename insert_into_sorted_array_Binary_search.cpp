#include<bits/stdc++.h>
using namespace std;
int bns(int arr[], int s , int e , int k )
{
    int ans = e+1;
    while(e>=s)
    {
        int mid = s+(e-s)/2;
        if(arr[mid]>=k) 
        {
            ans = mid ;
            e = mid -1 ;

        }
        else 
        {
            s=mid+1;
        }
    
    }
    return ans+1  ;
}
int main(){
int arr[100] = {1,2,3,4,5,669};
int key = 563 ;
int len = 6;
len++;
int tind = bns(arr,0,5,key)-1;
for(int i = len-1 ;i>=tind;i-- )
{
    arr[i]=arr[i-1];
}
arr[tind]=key ;
for(int i=0;i<len;i++)
{
    cout<<arr[i]<<" ";
}
}