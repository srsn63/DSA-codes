#include <bits/stdc++.h>
using namespace std;
int lower_bound(int a[], int n, int k)
{
    int s = 0;
    int e = n - 1;
    int ans = n;
    while (e >= s)
    {
        int mid = (s + e) / 2;
        if (a[mid] >= k)
        {
            ans = mid; // samner element gula n theke boro hote pare but etai smallest index jeta amader lagbe lower bound er jonno  - -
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
    cout << lower_bound(a, s, key) << endl;
}