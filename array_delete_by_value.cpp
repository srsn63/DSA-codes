#include<bits/stdc++.h>
using namespace std;
int find_index(int a[],int s,int v){
    int in;
    for(int i=0;i<s;i++){
        if(a[i]==v){
            in = i;
            break;
        }
    }
    return in;
}
int main(){
int a[]={1,2,3,4,5};
int size=sizeof(a)/sizeof(a[0]);
int val;
cin>>val;
int index=find_index(a,size,val);

for(int i=index;i<size;i++){
    a[i]=a[i+1];
}
size--;
for(int i=0;i<size;i++) cout<<a[i]<<" ";
}