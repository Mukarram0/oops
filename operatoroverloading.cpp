#include<iostream>
using namespace std;
class number
{
    public:
    int val;
    number(int n)
    {
        val=n;
    }
    number operator+(const number&n)
    {
        return number(val + n.val);
    }
    void diasplay()
    {
        cout<<"sum of two number: "<<val<<endl;
    }
};
int main()
{
    number n1(5),n2(4);
    number n3=n1+n2;
    n3.diasplay();
}    