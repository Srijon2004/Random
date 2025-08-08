#include<iostream>
using namespace std;
class dog
{
    public:
    int x;
    int y;
    public:

    void burking()
    {
        cout<<"bearking"<<endl;
    }

};

class human
{
    public:
    int z;

    public:
    void spaking()
    {
        cout<<"speaking"<<endl;
    }

};

class hibride:public human,public dog
{

};
int main()
{
    hibride h1;
    cout<<h1.z<<endl;
    cout<<h1.x<<endl;
    h1.burking();
    h1.spaking();
}