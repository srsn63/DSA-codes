#include<bits/stdc++.h>
using namespace std;
class heap{
public:
int arr[100];
int size = 0;
void insert(int val)
{
    size = size +1;
    int index=size;
    arr[index]=val;
    while(index>1)
    {
        int parent = index /2;
        if(arr[parent]<arr[index])
        {
            swap(arr[parent],arr[index]);
            index=parent;
        }
        else{
            return;
        }
    }
}

void del()
{
    if(size == 0) return ;
    arr[1]=arr[size];
    size--;
    int i=1;
    while(i<size)
    {
        int leftindex=2*i;
        int rightindex=2*i+1;
        if(leftindex<size && arr[leftindex]>arr[i])
        {
            swap(arr[leftindex],arr[i]);
            i=leftindex;
        }
        else if(rightindex<size && arr[rightindex] > arr[i])
        {
            swap(arr[i],arr[rightindex]);
            i=rightindex;
        }
        else{
         return ;   
        }

    }

}
void print()
{
    for(int i=1;i<=size;i++) cout<<arr[i]<<" ";
    cout<<endl;
}
};

void heapify(int arr[],int n , int i)
{
    int largest =i;
    int left=2*i;
    int right=2*i+1;
    if(left<n && arr[largest] < arr[left]) largest = left ;
    if(right<n && arr[largest]< arr[right]) largest = right;
    if(largest!=i)
    {
        swap(arr[largest],arr[i]);
        heapify(arr,n,largest);
    }
}
void heapsort(int arr[],int n)
{
    int size = n;
    while(size>1)
    {
        swap(arr[size],arr[1]);
        size--;

        heapify(arr,size,1);
    }
}
int main(){
heap o1;
o1.insert(50);
o1.insert(55);
o1.insert(53);
o1.insert(52);
o1.insert(54);
o1.print();
o1.del();
o1.print();
int a [6]={-1,54,53,55,52,50 };
int n = 5;
for(int i=n/2;i>0;i--)
{
    heapify(a,n,i);
}
cout<<endl;
for(int i=1;i<6;i++) cout<<a[i]<<" ";
heapsort(a,n); // need to change the heapify function for sorting  - - - - -
cout<<endl<<"after sorting the heap "<<endl;
for(int i=1;i<6;i++) cout<<a[i]<<" ";
}