#include<iostream>
using namespace std;
class qausain
{
    public:
    string mac_os;
    string mac_name;
    void get_in(string s,string sn)
    {
       mac_os=s;
       mac_name=sn;
    }
    void display()
    {
        cout<<"mac_0s=  "<<this->mac_name<<endl;
        cout<<"mac_0s=  "<<this->mac_os<<endl;
    }
    
};
class afrox
{
    public:
    string windows_name;
    string windows_os;
    void get(string w,string wos)
    {
      windows_name=w;
      windows_os=wos;
    }
    void print()
    {
        cout<<"windows= "<<this->windows_name<<endl;
        cout<<"windows_os=  "<<this->windows_os<<endl;
    }

};
class mukarram:public qausain,afrox
{
    public:

};
int main()
{
    mukarram m,m1;
    m.get("windows11","i5");

   
}
