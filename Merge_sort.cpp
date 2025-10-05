#include<bits/stdc++.h>
using namespace std;

void merge(int arr[],int l , int mid , int r ){
    int n1 = mid -l+1;
    int n2 = r - mid ;
    int a[n1];
    int b [n2];// a and b are temp arrays - - - 
      for(int i=0;i<n1 ; i++){
        a[i]= arr[l+i];
      }
      for(int i=0;i<n2 ; i++){
        b[i]= arr[mid+1+i];
      }
      // ordhek 'a' array te & baki ordhek 'b' array te nibo tarpor tader compare kore merge korbo - - - 
          int p1=0;
          int p2 =0; 
          // p1 and p2 dui ta temp array traverse korar jonno jate step by step element compare kora jay 
          int k = l; // main array te traverse kore element insert korar jonno 'k' variable 
          while(p1 < n1  &&  p2 < n2 ){
            if(a[p1]<b[p2]){
                arr[k]=a[p1];
                k++; p1++;
            }
            else {
                arr[k]= b[p2];
                k++ ; p2++ ;
            }
          }
  // jokhn same size er dui ta part hbe na tokhn amn hote pare je -
  //  akta temp array traverse kora akhono baki 
  // tai dui ta temp array er baki jayga puron korar jonno logic - 
  while(p1<n1){
    arr[k]=a[p1];
    k++; p1++;
  }
  while(p2<n2){
    arr[k]=b[p2];
    k++; p2++;

  }

}
void mergesort(int arr[],int l, int r ){
    if(l<r){
        int mid = (l+r)/2;
        mergesort(arr,l,mid);
        mergesort(arr,mid+1,r);;
     merge(arr,l,mid,r);
}
}

int main(){
int a[]={5,4,3,2,1};
int l=0;
int r = (  sizeof(a)/sizeof(a[0])  ) ;
mergesort(a,l,r-1);
cout<<"after sorting the array - "<<endl;
for(int i=0;i<r;i++){
    cout<<a[i]<<" ";
}
cout<<endl;
}