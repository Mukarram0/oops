#include<iostream>
using namespace std;
class deque
{
    int *arr;
    int size;
    int capacity;
    int front;
    int rear;
    public:
    deque(int s)
    {
        capacity=s;
        size=0;
        front=-1;
        rear=-1;
        arr=new int[capacity];
    }
    void enque_atfront(int v)
    {
        if(size==capacity)
        {
            cout<<"queue is full "<<endl;
            return;
        }
        else if(size==0)
        {
            front=rear=0;
            arr[front]=v;
            size++;
            return;
        }
        else
        {
            front=(front-1+capacity)%capacity;
            arr[front]=v;
            size++;
        }
    }
    void enque_atrear(int v)
    {
        if(size==capacity)
        {
            cout<<"queue is full "<<endl;
            return;
        }
        else if(size==0)
        {
            front=rear=0;
            arr[rear]=v;
            size++;
            return;
        }
        else
        {
            rear=(rear+1)%capacity;
            arr[rear]=v;
            size++;
        }
    }
    void pop_front()
    {
        if(size==0)
        {
         cout<<"queue is empty "<<endl;
         return;
        }
        else
        {
            int del=arr[front];
            front=(front+1)%capacity;
            size--;
            if(size==0)
            {
                rear=front=-1;
            }
            cout<<"deleted this element: "<<del<<endl;
        }
    }
    void pop_atrear()
    {
        if(size==0)
        {
         cout<<"queue is empty "<<endl;
         return;
        }
        else
        {
            int del=arr[rear];
            rear=(rear-1+capacity)%capacity;
            size--;
            if(size==0)
            {
                rear=front=-1;
            }
            cout<<"deleted this element: "<<del<<endl;
        }
    }
    void getfront()
    {
        cout<<arr[front]<<endl;
    }
    void getrear()
    {
        cout<<arr[rear]<<endl;
    }
    bool empty()
    {
     return size==0;
    }

};
int main()
{
    deque d(4);
    d.enque_atfront(11);
    d.enque_atfront(22);
    d.enque_atrear(33);
    d.enque_atrear(44);
    d.getrear();
    d.pop_front();
     d.getfront();

}