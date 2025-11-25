#include<iostream>
using namespace std;
void add(int a,int b)
{
    cout<<"sum of a and b: "<<(a+b)<<endl;
}
void add(double a, double b)
{
    cout<<"sum of a and b: "<<(a+b)<<endl;
}
void add(float a, double b)
{
    cout<<"sum of a and b: "<<(a+b)<<endl;
}
int main()
{
    int n1=5,n2=4;
    double n3=4,n4=6.1;
    float n=10.0;
    add(n1,n2);
    add(n,n3);
    add(n3,n4);
}