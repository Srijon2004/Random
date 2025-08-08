#include<iostream>
using namespace std;
int score=9;
void a(int& i)
{
    i++;
    cout<<"i-->"<<i<<endl;
    cout<<score<<endl;
}
int main()
{
    int x=5;
    
    cout<<x<<endl;
    a(x);
    cout<<x<<endl;
    cout<<score<<endl;
}