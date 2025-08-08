#include<iostream>
#include<set>
using namespace std;
int main()
{
    set<int>s;
    s.insert(5);
    // s.insert(5);
    s.insert(4);
    // s.insert(4);
    // s.insert(9);
    s.insert(9);
    // s.insert(8);
    s.insert(8);

    for(auto i:s)
    {
        cout<<i<<endl;
    }
}