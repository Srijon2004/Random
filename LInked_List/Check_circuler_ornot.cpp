#include<iostream>
using namespace std;

class node
{
    public:
    int data;
    node* next;

    // constuctor
    node(int d)
    {
        this->data=d;
        this->next=NULL;
    }

    ~node()
    {
        int value=this ->data;
        if(this->next!=NULL)
        {
            delete next;
            next=NULL;

        }
        cout<<"memory is free"<<value<<endl;
    }
};

void insertatnode(node* &tail,int element,int d)
{
    if(tail==NULL)
    {
        node* newnode=new node(d);
        tail=newnode;
        newnode->next=newnode;
    }
    else
    {
        node* curr=tail;

        while(curr->data!=element)
        {
            curr=curr->next;
        }

        node* temp=new node(d);
        temp->next=curr->next;
        curr->next=temp;
    }
}

void print(node* tail)
{
    node* temp= tail;
    

    do
    {
        cout<<tail->data<<" ";
        tail=tail->next;

    }while(tail!=temp);
    
    cout<<endl;
}


void deletenode(node* &tail,int value)
{
    // empty node
    if(tail==NULL)
    {
        cout<<"list is empty,pleace cheack again"<<endl;
        return;
    }

    else
    {
        node* prev=tail;
        node* curr=prev->next;

        while(curr->data!=value)
        {
            prev=curr;
            curr=curr->next;
        }

        prev->next=curr->next;

        if(tail==curr)
        {
            tail=prev;
        }
        curr->next=NULL;
        delete curr;
    }
}

bool isCirculer(node* head)
{
    // empety case
    if(head==NULL)
    {
        return true;

    }

    node* temp=head->next;
    while(temp!=NULL&& temp!=head)
    {
        temp=temp->next;
    }

    if(temp==head)
    {
        return true;

    }
    else
    {
        return false;
    }

}
int main()
{
    node* tail= NULL;   

    // empety
    insertatnode(tail,5,3);
    print(tail);

    insertatnode(tail,3,5);
    print(tail);

    // insertatnode(tail,5,7);
    // print(tail);

    // insertatnode(tail,7,9);
    // print(tail);

    // // insertatnode(tail,3,8);
    // // print(tail);

    // deletenode(tail,9);
    // print(tail);


    if(isCirculer(tail))
    {
        cout<<"Linklist is  circuler"<<endl;
    }

    else
    {
        cout<<"link list is not circuler"<<endl;
    }
}