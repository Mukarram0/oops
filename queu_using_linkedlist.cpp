#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node*next;
    node(int v)
    {
      data=v;
      next=NULL;
    }
    ~node()
    {
        cout<<"deleted this element : "<<data<<endl;
    }
};
class queue
{
    node*front;
    node*rear;
    int count;
    public:
    queue()
    {
        rear=front=NULL;
        count=0;
    }
    void enqueue(int v)
    {
        node*temp=new node(v);
        if(front==NULL&&rear==NULL)
        {
            rear=front=temp;
            count++;
            return;
        }
        else{
            rear->next=temp;
            rear=temp;
            count++;
        }
    }
    void dequeue()
    {
        if(!front)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
            node*temp=front;
            front=front->next;
            if(front==NULL)
            {
                rear=NULL;
            }
            delete temp;
            count--;
        }
    }
    void getfront()
    {
        if(front==NULL&&rear==NULL)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        cout<<front->data<<endl;
    }
     void getrear()
    {
        if(front==NULL&&rear==NULL)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        cout<<rear->data<<endl;
    }
    void isempty()
    {
     if(front==NULL&&rear==NULL)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
            cout<<"queue is not empty "<<endl;
        }
    }
    void queue_elements()
    {
        if(front==NULL&&rear==NULL)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
            cout<<"queue_elements: "<<count<<endl;
        }
        
    }

};
int main()
{
    queue q;
     q.isempty();
    q.enqueue(11);
    q.enqueue(22);
    q.enqueue(33);
    q.getfront();
    q.getrear();
    q.isempty();
    q.dequeue();
    q.getfront();
    q.queue_elements();


}