#include <iostream>

using namespace std;

template <class t>
class node
{
public:
    t data;
    node<t> *next;
    node<t> *prev;
};
template <class t>
class deque
{
    node<t> *head;
    node<t> *tail;

public:
    deque()
    {
        head = new (node<t>);
        head->next = NULL;
        head->prev = NULL;
        head->data = 0;
        tail = head;
    }
    ~deque()
    {
        while (head)
        {
            node<t> *flag = head;
            head = flag->next;
            delete flag;
        }
    }
    void push_front(const t &value)
    {
        node<t> *newnode = new (node<t>);
        newnode->data = value;
        newnode->prev = NULL;
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
    void push_back(const t &value)
    {
        node<t> *newnode = new (node<t>);
        if (head->data == 0) // Underflow
        {
            head->data = value;
        }
        else
        {
            newnode->data = value;
            newnode->next = NULL;
            newnode->prev = tail;
            tail->next = newnode;
            tail = tail->next;
        }
    }
    void pop_front()
    {

        cout << "pop_front" << endl;
        node<t> *ptr;
        ptr = head;
        head = head->next;
        head->prev = NULL;
        ptr->next = NULL;
        delete (ptr);
    }
    void pop_back()
    {
        cout << "pop_back" << endl;
        node<t> *ptr;
        ptr = tail;
        tail = tail->prev;
        tail->next = NULL;
        ptr->prev = NULL;
        delete ptr;
    }
    bool empty() const
    {

        if (head->data == 0)
            return true;
        else
            return false;
    }
    void display() const
    {

        node<t> *ptr;
        ptr = head;
        while (ptr != NULL)
        {
            cout << ptr->data << " ";
            ptr = ptr->next;
        }
        cout << endl;
    }
    int size() const
    {
        node<t> *ptr;
        ptr = head;
        int cnt = 0;
        if (head->data == 0)
            return cnt;
        else
        {
            while (ptr != NULL)
            {
                ptr = ptr->next;
                cnt++;
            }
            return cnt;
        }
    }
};

template <class t>
class queue : public deque<t>
{
    node<t> *head1;
    node<t> *tail1;

public:
    queue()
    {
        head1 = new (node<t>);
        head1->next = NULL;
        head1->data = 0;
        head1->prev = NULL;
        tail1 = head1;
    }
    ~queue()
    {
        while (head1)
        {
            node<t> *flag = head1;
            head1 = flag->next;
            delete flag;
        }
    }
    void push(const t &value)
    {

        node<t> *newnode = new (node<t>);
        if (head1->data == 0) // Underflow
        {
            head1->data = value;
        }
        else
        {
            newnode->data = value;
            newnode->next = NULL;
            newnode->prev = tail1;
            tail1->next = newnode;
            tail1 = tail1->next;
        }
    }
    void pop()
    {
        cout << "Pop" << endl;
        node<t> *ptr;
        ptr = head1;
        head1 = head1->next;
        head1->prev = NULL;
        ptr->next = NULL;
        delete (ptr);
    }
    bool empty() const
    {
        if (head1->data == 0)
            return true;
        else
            return false;
    }
    void display() const
    {
        node<t> *ptr;
        ptr = head1;
        while (ptr != NULL)
        {
            cout << ptr->data << " ";
            ptr = ptr->next;
        }
        cout << endl;
    }
    int size() const
    {
        node<t> *ptr;
        ptr = head1;
        int cnt = 0;
        if (head1->data == 0)
            return cnt;
        else
        {
            while (ptr != NULL)
            {
                ptr = ptr->next;
                cnt++;
            }
            return cnt;
        }
    }
};

template <class t>
class stack : public deque<t>
{
    node<t> *head;

public:
    stack()
    {
        head = new (node<t>);
        head->next = NULL;
        head->prev = NULL;
        head->data = 0;
    }
    ~stack()
    {

        while (head)
        {
            node<t> *flag = head;
            head = flag->next;
            delete flag;
        }
    }
    void push(const t &value)
    {

        node<t> *newnode = new (node<t>);
        newnode->data = value;
        newnode->prev = NULL;
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
    void pop()
    {

        cout << "Pop" << endl;
        node<t> *ptr;
        ptr = head;
        head = head->next;
        head->prev = NULL;
        ptr->next = NULL;
        delete (ptr);
    }
    bool empty() const
    {

        if (head->data == 0)
            return true;
        else
            return false;
    }
    void display() const
    {

        node<t> *ptr;
        ptr = head;
        while (ptr != NULL)
        {
            cout << ptr->data << " ";
            ptr = ptr->next;
        }
        cout << endl;
    }
    int size() const
    {
        node<t> *ptr;
        ptr = head;
        int cnt = 0;
        if (head->data == 0)
            return cnt;
        else
        {
            while (ptr != NULL)
            {
                ptr = ptr->next;
                cnt++;
            }
            return cnt;
        }
    }
};
