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
cout<<"element-"<<endl;
cin>>em;

for(int i=n;i>=pos;i-- ){
    a[i]=a[i-1];
}
a[pos-1]=em;
for(int i=0;i<n+1;i++) cout<<a[i]<<" ";
}