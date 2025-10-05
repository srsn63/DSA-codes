#include <bits/stdc++.h>
using namespace std;
class Array
{
    int size;
    int *ptr;

public:
    Array(int size)
    {
        ptr = new int[size];
    }
    void create_array(int size)
    {
        delete ptr;
        this->size = size;
        ptr = new int[size];

        for (int i = 0; i < size; i++)
            ptr[i] = 0;
    }
    void insert_element(int ind, int val)
    {
        if (ind > size || ind < 0)
        {
            cout << "Invalid index:(" << endl;
            return;
        }
        int *tmp = new int[size + 1];
        for (int i = 0; i < size; i++)
        {
            tmp[i] = ptr[i];
        }
        for (int i = size; i >= ind; i--)
        {
            if (i == ind)
                tmp[i] = val;
            else
                tmp[i] = tmp[i - 1];
        }
        size++;
        delete ptr;

        ptr = tmp;
    }
    void delete_element(int ind)
    {
        if (ind < 0 || ind >= size)
            cout << "Invalid index :(" << endl;
        else
        {
            for (int i = ind; i < size - 1; i++)
                ptr[i] = ptr[i + 1];
            size--;
        }
    }
    int search_element(int value)
    {
        for (int i = 0; i < size; i++)
            if (ptr[i] == value)
                return i;

        return -1;
    }
    void traverse_array(int n)
    {
        cout << "Array:-";
        for (int i = 0; i < n; i++)
            cout << ptr[i] << " ";
        cout << endl;
    }
    void update_array(int ind, int val)
    {
        if (ind < 0 || ind >= size)
        {
            cout << "Invalid operation :(" << endl;
            return;
        }
        ptr[ind] = val;
    }
    bool is_sorted()
    {
        for (int i = 1; i < size; i++)
        {
            if (ptr[i - 1] > ptr[i])
                return false;
        }
        return true;
    }
    int binary_search(int val)
    {

        int s = 0;
        int e = size - 1;
        while (e >= s)
        {
            int mid = (s + e) / 2;
            if (ptr[mid] == val)
                return mid;
            else if (ptr[mid] > val)
                e = mid - 1;
            else
                s = mid + 1;
        }
        return -1;
    }
    int lower_bound(int val)
    {
        int s = 0;
        int e = size - 1;
        int ans = -1;
        if (val < ptr[0])
            return ans;
        while (e >= s)
        {
            int mid = (s + e) / 2;
            if (ptr[mid] >= val)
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
    int upper_bound(int val)
    {
        int s = 0;
        int e = size - 1;
        int ans = -1;
        if (val >= ptr[4])
            return ans;
        while (e >= s)
        {
            int mid = (s + e) / 2;
            if (ptr[mid] > val)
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
    int meta_binary_search(int val){
int n = size;
int lg = log2(n-1)+1;
int pos =0 ;
for(int i= lg;i>=0;i--){
    if(ptr[pos]==val) return pos ;
    int new_pos = pos | (1<<i);

    if(new_pos<n && (ptr [new_pos]<=val)) pos = new_pos;
}
return ((ptr[pos]==val) ? pos : -1);

    }
    ~Array() // Destructor to free memory
    {
        delete ptr;
    }
};
int main()
{
    Array b(5);
    b.create_array(5);
    b.traverse_array(5);
    for (int i = 0; i < 5; i++)
    {
        int x;
        cin >> x;
        b.insert_element(i, x);
    }
    b.traverse_array(5);

    cout << "enter the element you are looking for:-" << endl;
    int val;
    cin >> val;
    int get = b.binary_search(val);
    get != -1 ? cout << val << " found at index " << get << endl : cout << val << " not found in the array " << endl;
    cout << "enter the value for which you want to check the lower bound - " << endl;
    int kal;
    cin >> kal;
    int res = b.lower_bound(kal);
    res != -1 ? cout << "the lower bound of " << kal << " in the array is at index " << res : cout << kal << " is smaller than the smallest element in the array ,hence upper bound not found" << endl;
    cout << endl
         << "enter the value for which you want to check the upper bound - " << endl;
    int dal;
    cin >> dal;
    int ck = b.upper_bound(dal);
    cout<<ck<<endl;
    ck != -1 ? cout << "the upper bound of " << dal << " in the array is at index " << ck << endl : cout << dal << " is greater than or equal to the largest element in the array  , hence upper bound not found " << endl;
    cout<<"enter element to search "<<endl;
    int k;
    cin>>k;
    int k2= b.meta_binary_search(k);
    k2!=-1?cout<<k<<" found at index "<<k2:cout<<k<<" not  found in the array ";
}