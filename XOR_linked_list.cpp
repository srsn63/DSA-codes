#include<bits/stdc++.h>
using namespace std;


class node{
    public:
    int data ;
    node * both;
};

node * XOR(node * a, node * b)
{
return  (node *)  ( (uintptr_t)(a) ^ (uintptr_t)(b)   );
}

void insert(node *& head , int val )
{
node * n2 = (node *) malloc(sizeof(node));
n2->data=val;
n2->both=XOR(head,NULL);
if(head != NULL)
{
    node * dummy = XOR(head->both,NULL);
    head ->both  = XOR(n2,dummy);
    
}
head = n2 ;

}

void delbyval(node *& head , int val)
{
  node * curr = head ;
  node * prev = NULL;
  node * nx;
  while(curr->data != val)
  {
    nx = XOR(prev , curr->both);
    prev = curr;
    curr = nx;
  }
  node *prevnode = XOR(prev,curr->both);
  node * nextnode=XOR(curr->both,prev);
  if(prev != NULL)
  {
    prev->both=XOR(prevnode,nextnode);

  }
  else head = nextnode;
  if(nx != NULL)
  {
  nx->both=XOR(nextnode,prev);
  }
  free(curr);
}
  
  void show_list(node * head )
  {
    node * curr = head ;
    node * prev = NULL ;
    node * next; 
    while(curr!=NULL)
    {
       cout<<curr->data;
       next = XOR(prev,curr->both);
       prev = curr;
       curr = next;
       if(curr!=NULL) cout<<"->";
    }
    cout<<endl;
  }
int main(){
node * n1 = NULL;
insert(n1,1);
insert(n1,2);
insert(n1,3);
insert(n1,4);
insert(n1,5);
show_list(n1);
delbyval(n1,2);
show_list(n1);
}