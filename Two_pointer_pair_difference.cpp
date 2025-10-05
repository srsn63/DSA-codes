#include<bits/stdc++.h>
using namespace std;

int main(){
int arr[]={2,3,5,10,50,80};
int len = sizeof(arr)/sizeof(arr[0]);
int diff = 70 ;
int s = 0;
int e = s+1;
int f =0;
while(e<len) // karon end pointer ta highest array er last element porjontoi jete parbe increase hote hote - - - - 
{
int ck = abs(arr[s]-arr[e]);
if(ck==diff)
{
    cout<<"indices - "<<s<<" & "<<e<<endl;
    cout<<"nums - "<<arr[s]<<" & "<<arr[e]<<endl;
    f++;
}
if(ck<diff) e++;
else s++;
}
if(f==0) cout<<"paiir with given difference not found "<<endl;
}