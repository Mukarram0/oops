#include<iostream>
using namespace std;
class queue
{
    public:
    int front;
    int rear;
    int *arr;
    int size;
    int capacity;
    queue(int c)
    {
        capacity=c;
        size=0;
        front=0;
        rear=0;
        arr=new int [capacity];
    }
    void enqueue(int v)
    {
        if(size==capacity)
        {
            cout<<"queue is full "<<endl;
            return;
        }
        else
        {
            rear=(front+size)%capacity;
            arr[rear]=v;
            size++;
        }
    }
    void dequeue()
    {
        if(size==0)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
            cout<<"delete this element : "<<arr[front]<<endl;
            front=(front+1)%capacity;
            size--;
        }
    }
    void getfront()
    {
        if(size==0)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
            cout <<arr[front]<<" "<<endl;
        }
    }
    void getsize()
    {
         if(size==0)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        cout<<"no.of elements in queue "<<size<<endl;
    }
    void isempty()
    {
        if(size==0)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else{
             cout<<"queue is not empty "<<endl;
        }
    }

};
int main()
{
    queue q(4);
    q.enqueue(11);
    q.enqueue(22);
    q.enqueue(33);
    q.enqueue(44);
    //q.dequeue();
    q.dequeue();
    q.enqueue(55);
    //q.enqueue(66);
    q.getfront();
}