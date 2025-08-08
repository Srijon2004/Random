#include<iostream>
using namespace std;

class human
{
    public:
    int hight;
    int wight;
    int age;

    public:
    int getage()
    {
        return this->age;
    }

    void setwight(int w)
    {
        this->wight=w;
    }
};

class male:public human
{
    public:

    string color;

    void sleep()
    {
        cout<<"male"<<endl;
    }
};
int main()
{
    male a1;
    cout<<a1.age<<endl;
    cout<<a1.wight<<endl;
    cout<<a1.hight<<endl;
    cout<<a1.color<<endl;
    a1.sleep();
}