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


void insertAtTail(Node* &head,int d)
{   
    Node* temp=new Node(d);
    if (head==NULL)
    {
        head=temp;
    }
    else
    {
        Node* temp2=head;
        while(temp2->next!=NULL)
        {
            temp2=temp2->next;
        }
        temp2->next=temp;
    }
}

void print(Node* head)
{
    if(head==NULL)
    {
        cout<<"Empty"<<endl;
    }
    else
    {
        Node* temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl; 
    }
}

void reversh(Node* &head)
{
    Node* temp=head;
    Node* temp1;
    Node* temp2=NULL;
    while(temp1!=NULL)
    {
        temp1=temp->next;
        temp->next=temp2;
        temp2=temp;
        temp=temp1;
    }
    head=temp2;
    
}

int main()
{
    Node* head=NULL;
    insertAtTail(head,10);
    insertAtTail(head,15);
    insertAtTail(head,13);
    insertAtTail(head,14);
    print(head);
    reversh(head);
    print(head);
}