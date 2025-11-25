#include<iostream>
using namespace std;
class node
{
 public:
 int data;
 node*next;
 node(int d)
 {
    data=d;
    this->next=NULL;
 }
 ~node()
 {
    int val=this->data;
    if(this->next!=NULL)
    {
        delete next;
        this->next=NULL;
    }
    cout<<"deleted this element: "<<val<<endl;
 }
};
void insertathead(node*&head,int v)
{
    node*temp=new node(v);
    temp->next=head;
    head=temp;
}
void insertattail(node*&tail,int v)
{
    node*temp=new node(v);
    tail->next=temp;
    tail=temp;
}
void insertatposition(node*&head,node*&tail,int v,int pos)
{
    if(pos==1)
    {
      insertathead(head,v);
      return;
    }
    else
    {
        node*temp=head;
        int cnt=1;
        while(cnt<pos-1)
        {
            temp=temp->next;
            cnt++;
        }
        if(temp->next==NULL)
        {
            insertattail(tail,v);
            return;
        }
        node*n=new node(v);
        n->next=temp->next;
        temp->next=n;
    }

}
void deleteatposition(node*&head,node*&tail,int pos)
{
    if(pos==1)
    {
        node*temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
        return;
    }
    else{
        int cnt=1;
        node*prev=NULL;
        node*curr=head;
        while(cnt<pos)
        {
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        if(curr->next==NULL)
        {
            tail=prev;
            tail->next=NULL;
            delete curr;
            return ;

        }
        prev->next=curr->next;
        curr->next=NULL;
    }
}
void display(node*&head)
{
    node*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main()
{
    node*head=new node(20);
    node*tail=head;
    insertathead(head,10);
    insertattail(tail,30);
    insertatposition(head,tail,15,2);
    deleteatposition(head,tail,4);
    display(head);
}