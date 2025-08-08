#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>v;

    vector<int>a(5,1);

    for(int i:a)
    {
        cout<<i<<" ";
    }
    cout<<endl;

    // copy one vector to another vector

    vector<int>last(a);
    for(int i:last)
    {
        cout<<i<<" ";
    }
    cout<<endl;

    cout<<"Capacity-->"<<v.capacity()<<endl;

    // input
    v.push_back(1);
    cout<<"Capacity-->"<<v.capacity()<<endl;

    v.push_back(2);
    cout<<"Capacity-->"<<v.capacity()<<endl;

    v.push_back(3);
    cout<<"Capacity-->"<<v.capacity()<<endl;
    cout<<"Size" <<v.size()<<endl;

    cout<<"element of second index" <<v.at(2)<<endl;
    cout<<"first element"<<v.front()<<endl;
    cout<<"last element"<<v.back()<<endl;


    cout<<"befor pop"<<endl;
    for(int i:v)
    {
        cout<<i<<" ";
    }
    cout<<endl;

    v.pop_back();

    cout<<"after pop"<<endl;
    for(int i:v)
    {
        cout<<i<<" "<<endl;
    }


    cout<<"befor clear size "<<v.size()<<endl;
    v.clear();
    cout<<"after clear size "<<v.size()<<endl;

}