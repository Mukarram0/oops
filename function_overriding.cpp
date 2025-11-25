#include<iostream>
using namespace std;
class maruti
{
    public:
   string car_name;
   virtual void display()
   {
    cout<<"maruti"<<endl;
   }

};
class bmw:public maruti
{
  public:
  void display() override
  {
    cout<<"bmw"<<endl;
  }
};
int main()
{
    maruti* m;
    bmw b;
    m=&b;
    m->display();

    //b.display();
}