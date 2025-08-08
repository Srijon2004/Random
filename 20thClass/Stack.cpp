#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<string>s;
    s.push("love");
    s.push("babar");
    s.push("anick");

    // print
    cout<<"first elmemnt print "<<s.top()<<endl;


    s.pop();
    cout<<"first elmemnt print "<<s.top()<<endl;

    cout<<"size-->"<<s.size()<<endl;
}