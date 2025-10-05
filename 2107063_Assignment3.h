#include <iostream>
using namespace std;
template <class t>
struct node
{
    t data;
    node *next;
    node(const t &val)
    {
        data = val;
        next = NULL;
    }
};
template <class t>
class linked_list
{
private:
    node<t> *head;

public:
    linked_list()
    {
        head = NULL;
    }

    ~linked_list()
    {
        while (head != NULL)
        {
            node<t> *temp = head;
            head = head->next;
            delete temp;
        }
    }
    void insertFront(const t &val)
    {
        node<t> *temp = new node<t>(val);
        temp->next = head;
        head = temp;
    }
    void insertAtEnd(const t &val)
    {
        node<t> *n2 = new node<t>(val);
        if (head == NULL)
        {
            head = n2;
            return;
        }
        node<t> *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = n2;
    }
    void insertAtPosition(int pos, const t &val)
    {

        if (pos <= 1)
        {

            insertFront(val);
            return;
        }
        node<t> *n2 = new node<t>(val);
        node<t> *temp = head;
   
        int mypos = 0;
        for (int i = 0; i < pos - 2; i++)
        {
            temp = temp->next;
        }
        if (temp == NULL)
        {
            insertAtEnd(val);
            return;
        }
        n2->next = temp->next;
        temp->next = n2;
    }
    bool search(const t &val) const
    {
        node<t> *temp = head;
        while (temp != NULL)
        {
            if (temp->data == val)
                return true;
            temp = temp->next;
        }
        return false;
    }
    void display() const
    {
        cout << "Datas in the list are :- " << endl;
        node<t> *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    int getLength() const
    {
        int c = 0;
        node<t> *temp = head;
        while (temp != NULL)
        {
            c++;
            temp = temp->next;
        }
        return c;
    }
};