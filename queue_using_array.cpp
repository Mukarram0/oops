#include<iostream>
using namespace std;
class queue{
    public:
    int front;
    int rear;
    int size;
    int *arr;
    queue(int s)
    {
        size=s;
        rear=0;
        front=0;
        arr=new int[size];
    }
    void enqueue(int v)
    {
        if(rear==size)
        {
            cout<<"queue is full "<<endl;
            return;
            
        }
        else
        {
            arr[rear]=v;
            rear++;
            return;
        }
    }
    void dequeue()
    {
        if(front==rear)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
            arr[front++]=-1;
            if(front==rear)
            {
                front=0;
                rear=0;
                return;
            }
        }
    }
    void getfront()
    {
         if(front==rear)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        else
        {
        cout<<arr[front]<<" "<<endl;
        return;
        }  
    }
    void getrear()
    {
        if(front==rear)
        {
            cout<<"queue is empty "<<endl;
            return;
        }
        cout<<arr[rear-1]<<" "<<endl;
        return;
    }
    void isempty()
    {
        if(rear==front)
        {
            cout<<"queue is empty "<<endl;
        }
        else
        {
              cout<<"queue is not empty "<<endl;
        }
    }
    void size_queue()
    {
        cout<<"queue size:  "<<size<<endl;
    }

};
int main()
{
    queue q(5);
    q.enqueue(11);
    q.enqueue(22);
    q.enqueue(33);
    q.dequeue();
    q.getfront();
    q.getrear();

}