#include<bits/stdc++.h>
using namespace std;
class node{
public:
int data;
node * next;

node(int val)
{
    data=val;
    next=NULL;
}
};
class stk{
node* top;
public:
stk(){  top = NULL ;}
void push(int val){
    node * tmp = new node(val);

    if(!tmp){
    cout<<"stack overflow\n";
    exit(1);
    }
    //tmp->data=val;
    tmp->next=top;
    top=tmp;
}
bool empty(){
    return top == NULL;
}
int get_top()
{
    if(!empty()) return top->data;
    else exit(1);
}
void pop()
{
    node * tmp;
    if(top==NULL)
    {
        cout<<"stack underflow\n";
        exit(1);
    }
    else {
        tmp=top;
        top = top->next;
        free(tmp);
    }
}
void show(){
    node * tmp = top;
    if(tmp==NULL){
        cout<<"stack has no elements\n";
    exit(1);
    }
    while(tmp != NULL ){
        cout<<tmp->data;
        tmp=tmp->next;
        if(tmp!=NULL) cout<<"->";
    }
    cout<<"\n";


}
int size(){
    node * tmp = top;
    int c=0;
    while(tmp!=NULL){
        c++;
        tmp=tmp->next;
    }
    return c;
}
};
int main(){
stk s1;
s1.push(1);
s1.push(2);
s1.push(3);
s1.push(4);
s1.push(5);
s1.show();
}