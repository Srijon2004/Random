#include<iostream>
using namespace std;
void update2(int& n)
{
    n++;
}
void update(int n)
{
    n++;
}
int main()
{
    // int i=0;
    // // creat a reference veriable
    // int&j=i;

    // cout<<i<<endl;
    // cout<<j<<endl;
    // i++;
    // cout<<i<<endl;
    // j++;
    // cout<<j<<endl;
    // cout<<i<<endl;

    int n=5;
    cout<<"before"<<n<<endl;
    // update(n);
    update2(n);
    cout<<"after"<<n<<endl;



}