/*Class 1: Device
Data: string brand
Class 2: Smartphone (inherits from Device)
Data: string os
Class 3: GamingPhone (inherits from Smartphone)
Data: int refreshRate
Question:
Write a C++ program using multilevel inheritance to input and display the brand, operating system, and refresh rate of a gaming phone.*/
#include<iostream>
using namespace std;
class device{
public:
string brand;
void brand_display()
{
    cout<<"brand_name :"<<brand<<endl;
}
};
class smartphone:public device{
public:
string os;
 void os_display()
 {
    cout<<"os_name :"<<os<<endl;
 }
};
class gamingphone:public smartphone
{
    public:
    int refreshrate;
    void refreshrate_display()
    {
        cout<<"refreshrate:  "<<refreshrate<<endl;
    }

};
int main()
{
    gamingphone g;
    g.brand="Mi";
    g.os="android";
    g.refreshrate=120;
    g.brand_display();
    g.os_display();
    g.refreshrate_display();

}