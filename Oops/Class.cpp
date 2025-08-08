#include<iostream>
using namespace std;
// this is a Structer type 
class hero
{
    private:
    int health;
    public:
    char level;
    static int time;

    hero()
    {
        cout<<"constructor health";
    }

    // parameterised constuctor
    hero(int health)
    {
        // (*this).health=health;
        // anothet process
        this->health=health;
        cout<<"this-->"<<this<<endl;

    }

    hero(int health,char level)
    {
        // (*this).health=health;
        // anothet process
        this->health=health;
        this->level=level;
    }

    // copy creat
    hero (hero& temp)
    {
        this->health=temp.health;
        this->level=temp.level;
    }
    void print()
    {
        cout<<(*this).level<<endl;
        cout<<this->health<<endl;
    }

    int getHelth()
    {
        return health;
    }

    char getlevel()
    {
        return level;
    }

    void sethelth(int h)
    {
        health=h;
    }

    void setlevel(char ch)
    {
        level=ch;
    }

    // destortor
    ~hero()
    {
        cout<<"desctor"<<endl;
    }

};

int hero::time=8;
int main()
{
    // // creat a object
    // hero srijon;

    // cout<<srijon.getHelth()<<endl;

    // srijon.sethelth(10);
    // srijon.level='a';
    // cout<<srijon.getHelth()<<endl;
    // cout<<srijon.level<<endl;

    // static allocation
    // hero a;

    // a.sethelth(20);
    // a.setlevel('a');
    // cout<<"level is"<<a.level<<endl;
    // cout<<"health is"<<a.getHelth()<<endl;

    // // dynamic memory allocation
    // hero *b=new hero;

    // (*b).sethelth(60);
    // (*b).setlevel('n');
    // cout<<"level is"<<(*b).level<<endl;
    // cout<<"health is"<<(*b).getHelth()<<endl;
    // delete []b;


    // object creat by static memory alloctation
    // hero ramash(10);
    // cout<<"adress of ramash"<<&ramash<<endl;
    // ramash.getHelth();

    // ramash.print();

    // // object creat by dynamic memomry alloctation

    // hero* h=new hero(11);
    // h->print();

    // hero temp(22,'b');


    // copy craet
    // hero v(70,'c');
    // v.print();

    // hero r(v);
    // r.print();

    // static
    // hero a;

    // dynamic 

    // hero *b=new hero();
    // meanoly destructor call
    // delete b;

    cout<<hero::time<<endl;
    hero a;
    cout<<a.time<<endl;

}