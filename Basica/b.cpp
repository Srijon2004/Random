#include<iostream>
using namespace std;

class Node
{
    public:
    Node* prev;
    int data;
    Node* next;
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
        this->prev=NULL;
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

void insertAtHead(Node* &head,int d)
{   
    Node* temp=new Node(d);
    if (head==NULL)
    {
        head=temp;
    }
    else
    {
        temp->next=head;
        head=temp;
    }
}

void insertAtPos(Node* &head,int d,int c)
{   
    Node* temp=new Node(d);
    Node* temp2=head;
    if(c==1)
    {
        temp->next=temp2;
        temp2->prev=temp;
        head=temp;
    }
    else
    {
        int p=1;
        while(p<c-1)
        {
            temp2=temp2->next;
            p++;
        }
        temp->next=temp2->next;
        temp->prev=temp2;
        temp2->next->prev=temp;
        temp2->next=temp;
    }
}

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
        temp->prev=temp2;
    }
}



void deleteAtHead(Node* &head)
{
    if(head==NULL)
    {
        cout<<"Linked list is empty"<<endl;
        return;
    }
    else
    {
        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        head->prev=NULL;
        delete temp;
    }
}

void DeleteAtTail(Node* &head)
{   
    Node* temp=head;
    Node* temp2;
    if (head==NULL)
    {
        cout<<"Linked list is empty"<<endl;
        return;
    }
    else
    {
        while (temp->next!=NULL)
        {
            temp2=temp;
            temp=temp->next;
        }
        temp2->next=NULL;
        temp->prev=NULL;
        delete temp;
    }
}

void DeleteAtPos(Node* &head,int d)
{   
    Node* temp=head;
    Node* temp2;
    if (head==NULL)
    {
        cout<<"Linked list is empty"<<endl;
        return;
    }
    else if(d==1)
    {
        deleteAtHead(head);
    }
    else
    {
        int p=1;
        while(p<d && temp!=NULL)
        {
            temp2=temp;
            temp=temp->next;
            p++;
        }
        if(temp==NULL)
        {
            cout<<"Position is out of range"<<endl;
            return;
        }   
        temp2->next=temp->next;
        temp->next->prev=temp2;
        temp->next=NULL;
        temp->prev=NULL;
        delete temp;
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
        // cout<<endl; 
    }
}

int main()
{
    Node* node1=new Node(10);
    cout<<node1->data<<endl;
    // cout<<node1->next<<endl;
    Node* head=node1;
    insertAtHead(head,12);
    print(head);
    cout<<endl;
    insertAtTail(head,19);
    print(head);
    cout<<endl;
    insertAtPos(head,25,2);
    print(head);
    // cout<<endl;
    // deleteAtHead(head);
    // print(head);
    // cout<<endl;
    // DeleteAtTail(head);
    // print(head);
    cout<<endl;
    DeleteAtPos(head,2);
    print(head);
}