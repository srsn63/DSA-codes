#include<bits/stdc++.h>
using namespace std;

int main(){
int arr[]={2,7,11,15,27}; // array ta obosshoi sorted thakte hbe - - -  -
int trg = 420;
int len = sizeof(arr)/sizeof(arr[0]);
int s = 0 , e = len-1,f=0;
while(s<e)
{
    int ck = arr[s]+arr[e];
    if(ck==trg) 
    {
        cout<<"indices = "<<s<<" "<<e<<endl;
        cout<<"nums - "<<arr[s]<<" "<<arr[e]<<endl;
        f++;
    }
    if(ck>trg) e--; // target theke boro hole left er dike ashte hbe karon amader array sorted ,,tai left er dike choto maan pawa jabe ,,,choto maan lagbe karon target theke checker boro hoye gese
    else s++; // vice versa - - - - - - 
}
if(f==0)
{
    cout<<"target not found "<<endl;
}
}