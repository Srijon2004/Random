#include<iostream>
#include<stack>
using namespace std;

class Stack
{
    // propatis

    public:
        int *arr;
        int top;
        int size;
    // behaviour
    Stack(int size)
    {
        this->size=size;
        arr=new int[size];
        top=-1;
    }

    void push(int elemnt)
    {

        if(size-top>1)
        {
            top++;
            arr[top]=elemnt;
        }

        else
        {
            cout<<"stack is over flow"<<endl;
        }
    }

    void pop()
    {

        if(top>=0)
        {
            top--;
        }

        else
        {
            cout<<"stack os empty"<<endl;
        }
    }

    int peek()
    {
        if(top>=0)
        {
            return arr[top];
        }

        else
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
    }

    bool isempty()
    {
        if(top==-1)
        {
            return true;
        }

        else
        {
            return false;
        }
    }

};

int main()
{
    /*

    // creat a stack
    stack<int>s;

    // push oparation
    s.push(2);
    s.push(3);

    // pop oparation
    s.pop();

    cout<<"printing top element "<<s.top()<<endl;

    if(s.empty())
    {
        cout<<"stack is empty"<<endl;
    }
    else
    {
        cout<<"stack is not empty"<<endl;
    }

    cout<<"size is "<<s.size()<<endl;
    */

   Stack st(5);
   st.push(22);
   st.push(45);
   st.push(23);

   cout<<st.peek()<<endl;
   st.pop();

   cout<<st.peek()<<endl;
   st.pop();

   cout<<st.peek()<<endl;

   
    st.pop();

   cout<<st.peek()<<endl;

}