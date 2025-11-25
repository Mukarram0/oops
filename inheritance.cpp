#include<iostream>
using namespace std;
class human{
 public:
 int height;
 string eyecolour;
 public:
 void get(int h,string e)
 {
    this->height=h;
    eyecolour=e;
 }
 void display()
 {
    cout<<"height= "<<this->height<<endl;
    cout<<"eyecolour= "<<this->eyecolour<<endl;
 }
};
class child:public human{
    public:
    //int height;
    //string eyecolour;
};
class grandchild : public child
{

};
int main()
{
   human h; child c;  grandchild gc;
    c.get(154,"black");
    c.display();
    gc.get(160,"blue");
    gc.display();
}