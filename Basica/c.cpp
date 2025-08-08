#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
    ~Node() // Destructor
    {
        int valu=this->data;
        if(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
        cout<<"Memory free "<<valu<<endl;
    }
};

void insertNode(Node* &tail,int d,int p)
{
    Node* temp=new Node(d);
    temp->next=temp;
    if(tail==NULL)
    {
        tail=temp;
    }
    else
    {
        Node* temp2=tail;
        while(temp2->data!=p)
        {
            temp2=temp2->next;
        }
        Node* curr=temp2->next;
        temp2->next=temp;
        temp->next=curr;
    }
}

void print(Node* tail)
{
    // Node* temp = tail;
    if(tail==NULL)
    {
        cout<<"The linked list is empty"<<endl;
        return;
    }
    else
    {
        Node* temp=tail->next;
        cout<<tail->data<<" ";
        while(temp!=tail)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
        // do {
        //     cout << tail -> data << " ";
        //     tail = tail -> next;
        // } while(tail != temp);

        // cout << endl;
    }
}

void deleteNode(Node* &tail,int v)
{
    if(tail==NULL)
    {
        cout<<"Linked list is empty"<<endl;
    }
    else
    {
        Node*temp= tail;
        // if(temp->data==v && temp->next==temp)
        // {
        //     tail=NULL;
        //     delete temp;
        // }
        Node* temp2;
        while(temp->data!=v)
        {
            temp2=temp;
            temp=temp->next;
        }
        temp2->next=temp->next;
        tail=temp2;
        temp->next=NULL;
        if(temp==temp2)
            tail=NULL;
        delete temp;
    }
}

int main()
{
    Node* tail=NULL;
    insertNode(tail,12,2);
    print(tail);
    //cout<<endl;
    insertNode(tail,16,12);
    print(tail);
    // // cout<<endl;
    // insertNode(tail,17,16);
    // print(tail);
    // // cout<<endl;
    // insertNode(tail,18,17);
    // print(tail);
    // // cout<<endl;
    // insertNode(tail,19,18);
    // print(tail);
    deleteNode(tail,12);
    print(tail);
}