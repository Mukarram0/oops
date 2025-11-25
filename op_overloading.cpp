#include<iostream>
using namespace std;
class currency{
    public:
    int ruppee;
    int paisa;
    currency()
    {
        ruppee=0;
        paisa=0;
    }
    currency(int r, int p)
    {
        ruppee=r;
        paisa=p;
    }
    currency operator +(currency c)
    {
        currency t;
        t.ruppee=ruppee+c.ruppee;
        t.paisa=paisa+c.paisa;
        return t;
    }
    void display()
    {
        cout<<"ruppee= "<<ruppee<<endl;
        cout<<"paisa= "<<paisa<<endl;
    }
};
int main()
{
    currency c1;
    currency c2(20,70),c3(30,20);
    c1=c2+c3;
    c1.display();

}
