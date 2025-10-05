#include <bits/stdc++.h>
using namespace std;
int upper_bound(int a[], int n, int k)
{
    int s = 0;
    int e = n - 1;
    int ans = n;
    while (e >= s)
    {
        int mid = (s + e) / 2;
        if (a[mid] > k)
        {
            ans = mid; 
            e = mid - 1;
        }
        else
        {
            s = mid + 1;
        }
    }
    return ans;
}
int main()
{
    int a[] = {1, 3, 4, 6, 6, 6, 8, 9, 10, 13};

    int s = sizeof(a) / sizeof(a[0]);

    cout << "enter the key - " << endl;
    int key;
      
    cin >> key;
    int ub = upper_bound(a, s, key) ;
    cout<<"upper bound of "<<key<<" is at index "<<ub;
}