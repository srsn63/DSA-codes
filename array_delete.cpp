#include<bits/stdc++.h>
using namespace std;

int main(){
int a[100];
int n;
cin>>n;
for(int i=0;i<n;i++){
    cin>>a[i];
}
cout<<"pos-"<<endl;
int pos,em;
cin>>pos;
for(int i=pos-1;i<n;i++){
    a[i]=a[i+1];
}

n-=2;
for(int i=0;i<n+1;i++) cout<<a[i]<<" ";
}