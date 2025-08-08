#include<iostream>
#include<queue>
using namespace std;

int main()
{
    // creaat queue
    queue<int>q;

    q.push(11);

    cout<<"front of q is: "<<q.front()<<endl;

    q.push(18);

    q.push(15);

    cout<<"size of queue is "<<q.size()<<endl;

    q.pop();

    cout<<"front of q is: "<<q.front()<<endl;

    cout<<"size of queue is "<<q.size()<<endl;

    cout<<"rear of q is: "<<q.back()<<endl;

    if(q.empty())
    {
        cout<<"Queue is empty"<<endl;
    }
    else
    {
        cout<<"Queue is not empty"<<endl;
    }
}