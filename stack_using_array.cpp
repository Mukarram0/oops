#include<iostream>
using namespace std;
class stack
{
    int size;
    int top;
    int *arr;
    public:
    stack(int s)
    {
        size=s;
        arr=new int[size];
        top=-1;
    }
    void push(int v)
    {
        if(size-top>1)
        {
            top++;
            arr[top]=v;

        }
        else
        {
            cout<<"stack is overflow"<<endl;
        }
    }
    void pop()
    {
        if(top>=0)
        {
            top--;
        }
        else
        {
            cout<<"stack is underflow "<<endl;
        }
    }
    void peek()
    {
        if(top>=0)
        {
            cout<< arr[top]<<endl;
        }
        else{
            cout<<"stack is underflow "<<endl;
        }
    }
    void isempty()
    {
        if(top==-1)
        {
            cout<<"stack is empty"<<endl;
            return;
        }
        else
        {
            cout<<"stack is not empty"<<endl;
        }
    }

};
int main()
{
    stack k(3);
    k.push(10);
    k.push(20);
    k.push(30);
    k.pop();
    k.peek();
    

}