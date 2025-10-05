#include<bits/stdc++.h>
using namespace std;
// finding sqrt of a number - - - - - - - -
double eps=1e-6;
int main(){
double a ;
cin>>a;
double lo =1,hi=a,mid;
while((hi-lo)>eps){
  mid = (hi+lo)/2;
  if(mid*mid>a){
    hi=mid;
  }
  else {
    lo=mid;
  }
}
cout<<"square root of "<<a<<" is = "<<lo<<endl;
}