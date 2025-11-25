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
        next=NULL;
    }
    ~node()
    {
        cout<<"deleted this element: "<<data<<endl;
    }
};
class stack
{
    node*top;
    public:
    stack()
    {
        top=NULL;
    }
void push(int v)
{
    node*temp=new node(v);
    temp->next=top;
    top=temp;
}
void pop()
{
    if(top==NULL)
    {
        cout<<"stack is underflow "<<endl;
        return;
    }
    node*temp=top;
    top=top->next;
    temp->next=NULL;
    delete temp;
}
void peek()
{
    if(top!=NULL)
    {
    cout<<top->data<<endl;  
    return;
    }
    else
    {
        cout<<"stack is underflow"<<endl;
    }
     
    
}
void isempty()
{
    if(top==NULL)
    {
        cout<<"stack is empty "<<endl;
    }
    else
    {
        cout<<"stack is not empty "<<endl;
    }
}
};
int main()
{
    stack k;
    k.isempty();
    k.push(11);
    k.push(22);
    k.push(33);
   // k.peek();
    k.pop();
    k.peek();
    k.isempty();


}
