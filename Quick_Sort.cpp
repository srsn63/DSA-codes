#include<bits/stdc++.h>
using namespace std;

int partition(int a[],int l , int r){
int pivot = a[l];
int i=l;
int j= r;

while(i<j)
{

while(a[i]<=pivot) i++;
while(a[j]>pivot) j--;
if(i<j) swap(a[i],a[j]);
}
swap(a[l],a[j]);
return j ;
}
void quick_sort(int a[],int l , int r ){
    if(l<r){
        int pi = partition(a,l,r);
        quick_sort(a,l,pi-1);
        quick_sort(a,pi+1,r);
    }
}
int main(){
int a[]={12,34,5345,66,464,75,88,67,8,9,5,3,5,2,1};
int s = sizeof(a)/sizeof(a[0]);
quick_sort(a,0,s-1);
for(int i=0;i<s;i++){
    cout<<a[i]<<" ";
}
}