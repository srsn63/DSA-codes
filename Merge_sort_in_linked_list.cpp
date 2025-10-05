#include<bits/stdc++.h>
using namespace std;
class node 
{
    public:
    int d ; 
    node *nx ;
    node(int val)
    {
        d=val ;
        nx = NULL;
    }
};
void inst(node *& n1 , int val )
{
    node * n2 = new node(val);
    if(n1 == NULL)
    {
        n1 = n2;
        return ;
    }
     node * tmp = n1 ;
     while(tmp->nx!=NULL)
     {
        tmp=tmp->nx;
     }
     tmp->nx= n2 ;

}
void show(node * n1 )
{
    node * tmp = n1 ;
    while(tmp!=NULL)
    {
        cout<<tmp->d<<"->";
        tmp=tmp->nx;
    }
    cout<<"NULL"<<endl;
}
node * findmid(node * head )
{
    node * slow = head ;
    node * fast = head->nx;
    while(fast!= NULL && fast->nx!=NULL)
    {
        slow=slow->nx;
        fast=fast->nx->nx;
    }
    return slow ;

}
node * merge(node * left , node * right )
{
    if(left==NULL) return right ;
    if(right==NULL) return left ;
    node * ans = new node(0);
    node * tmp = ans ;
     while(left != NULL && right!=NULL)
     {
        if(left->d < right->d)
        {
            tmp->nx=left;
            tmp=left ;
            left = left ->nx;
        }
        else 
        {
            tmp->nx=right ;
            tmp=right;
            right=right->nx;
        }
     }
     while(left!=NULL)
     {
          tmp->nx=left;
            tmp=left ;
            left = left ->nx;
     }
     while(right!= NULL)
     {
          tmp->nx=right ;
            tmp=right;
            right=right->nx;

     }
     ans = ans->nx; // since amader first node ta dummy node silo  - - -
     return ans ; 
}
node * mergelist(node *head)
{
if(head == NULL ||  head->nx==NULL)
{
    return head ;
}
node * mid = findmid(head );
node * left = head ;
node * right = mid->nx;
mid->nx= NULL; // right half portion theke alada korlam mid er next e NULL assign korar maddhome  - - - -
left=mergelist(left);
right = mergelist(right);
// now merge both left and right halves  - - - 
node * res = merge(left,right );
return res ; 

}
int main(){
node * n1 = NULL;
inst(n1,5);
inst(n1,4);
inst(n1,3);
inst(n1,2);
inst(n1,1);
inst(n1,50);
show(n1 );
n1  = mergelist(n1);
show(n1);
}