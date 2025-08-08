#include<iostream>
#include<queue>
using namespace std;
int main()
{
    queue<string>s;
    s.push("love");
    s.push("babar");
    s.push("anick");

    // print
     cout<<"size of befor pop "<<s.size()<<endl;
    cout<<"first elmemnt print "<<s.front()<<endl;
    s.pop();
    cout<<"first elmemnt print "<<s.front()<<endl;
    cout<<"size of after pop "<<s.size()<<endl;

}