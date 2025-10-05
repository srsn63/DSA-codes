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
        int *tmp = new int[size +1];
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
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        b.insert_element(i,x);
    }
     b.traverse_array(5);
    // Array a(3);
    // a.create_array(5);

    // a.traverse_array();

    // a.insert_element(1, 7);
    // a.insert_element(4, 9);

    // a.traverse_array();

    // a.delete_element(5);

    // cout << "result after deleting :" << endl;
    // a.traverse_array();

    // int index = a.search_element(7);
    // if (index == -1)
    //     cout << "Failed to find element :( " << endl;
    // else
    //     cout << "Element found at index: " << index << endl;

    // a.update_array(3, 78);
    // a.traverse_array();
}