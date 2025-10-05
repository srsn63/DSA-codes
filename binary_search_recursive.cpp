#include<bits/stdc++.h>
using namespace std;
int bns(int a[],int s,int e , int k){
    if(e>=s){
        int mid = (s+e)/2;
        if(a[mid]==k) return mid ;
        else if (a[mid]>k ){
          return  bns (a,s,mid-1,k);
        }
        else {
          return  bns(a,mid+1,e,k);
        }
    }
    return -1;
    
}
int main(){
int a[]={1,2,3,4,5,6,5453};
int s=sizeof(a)/sizeof(a[0]);
int key;
cin>>key;
int st=0;
int e = s-1;
int res = bns(a,st,e,key);
res!=-1?cout<<"key found at index "<<res:cout<<"key not found ";
}