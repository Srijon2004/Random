#include<iostream>
using namespace std;

class node
{
    public:
    int data;
    node* next;

    node(int d)
    {
        this->data=d;
        this->next=NULL;
    }
};

void InsertAtHead(node* &head,int d)
{
    // new node creat
    node* temp =new node(d);
    temp->next=head;
    head=temp;
}

void reverse(node* &head)
{
    if(head==NULL||head->next==NULL)
    {
        return ;

    }

    node* prev=NULL;
    node* curr=head;
    node* foreword=NULL;


    while(curr!=NULL)
    {
        foreword=curr->next;
        curr->next=prev;
        prev=curr;
        curr=foreword;
        
    }
    

    return ;
}

void print(node* &head)
{
    node*temp=head;

    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main()
{
    node*node1=new node(10);
    node* head=node1;
    // node* tail=node1;

    InsertAtHead(head,5);
    print(head);

    InsertAtHead(head,15);
    print(head);
    InsertAtHead(head,8);
    print(head);

    reverse(head);
    print(head);
}