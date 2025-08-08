#include<iostream>
using namespace std;
class b
{
    public:
    int a;
    int x;
    void operator+(b &obj)
    {
        int value1=this->a;
        int value2=obj.a;
        cout<<"output"<<value2-value1;
    }

    void operator()()
    {
        cout<<"main bracket"<<this->a<<endl;
    }
};

class animal
{
    public:
    void sparking()
    {
        cout<<"sparking"<<endl;
    }
};

class dog:public animal
{
    public:
    void sparking()
    {
        cout<<"dog"<<endl;

    }
};

int main()
{
    // b obj1,obj2;

    // obj1.a=4;
    // obj2.a=7;

    // obj2+obj1;
    // obj2();


    dog a;
    a.animal::sparking();
}