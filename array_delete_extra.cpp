#include<bits/stdc++.h>
using namespace std;
// we have to delete 4 from the given array - - - -
int main(){
int a[]={3,7,6,9,5,9,4,2};
int size = sizeof(a)/sizeof(a[0]);
int ind=size-2;
for(int i=ind;i<size;i++) a[i]=a[i+1];
size --;
for(int i=0;i<size;i++){
    cout<<a[i]<<" ";
}
}