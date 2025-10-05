#include<bits/stdc++.h>
using namespace std;
int binse(int a[],int n,int k){
int s=0;
int e=n-1;
while(e>=s){
    int mid = (s+e)/2;
    if(a[mid]==k) return mid;
    else if(a[mid]<k){
        s=mid+1;
    }
    else {
        e=mid-1;
    }
}
return -1;
}
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){
    cin>>a[i];
}
int key;
cin>>key;
int res=binse(a,n,key);
res!=-1?cout<<"key found at index "<<res:cout<<"key not found";
}