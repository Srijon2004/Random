#include<iostream>
#include<map>
using namespace std;
class node
{
    public:
    int data;
    node* next;

    // constructor
    node(int data)
    {
        this->data=data;
        this->next=NULL;
    }

    // destructor
    ~node()
    {
        int value=this->data;
        // memory free
        if(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
        cout<<"memory is free for node with data "<<value<<endl;
    }

};

void InsertAtHead(node* &head,int d)
{
    // new node creat
    node* temp =new node(d);
    temp->next=head;
    head=temp;
}


void Insertattail(node* &tail,int d)
{
     // new node creat
    node* temp =new node(d);
    tail->next=temp;
    tail=tail->next;
};



void print(node* &head)
{
    node* temp=head;
    
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

void InsertAtposition(node* &tail,node* &head,int positinon ,int data )
{
    // shift at starting position
    if(positinon==1)
    {
        InsertAtHead(head,data);
        return;
    }
    node* temp=head;
    int count =1;

    while(count<positinon-1)
    {
        temp=temp->next;
        count++;
    }

    // insurting at last position
    if(temp->next==NULL)
    {
        Insertattail(tail,data);
        return;
    }

    node* nodeToInsert=new node(data);

    nodeToInsert->next=temp->next;
    temp->next=nodeToInsert;
}

void deletenode(node* &head,int position )
{
    // deleting first node
    if(position==1)
    {
        node*temp=head;
        head=head->next;
        // memory free for start node
        temp->next=NULL;
        delete temp;
    }
    else
    {
        // deleting any midile or last node
        node* curr=head;
        node* prev=NULL;

        int cnt=1;
        while(cnt<position)
        {
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
    }
}

bool decectrdloop(node* head)
{
    if(head==NULL)
    {
        return false;
    }

    map<node*,bool>visited;

    node* temp=head;

    while(temp!=NULL)
    {
        if(visited[temp]==true)
        {
            return true;
        }

        visited[temp]=true;
        temp=temp->next;
    }

    return false;
}

node* floydectedloop(node* head)
{
    if(head==NULL)
    {
        return NULL;

    }

    node* slow=head;
    node* fast=head;

    while(slow!=NULL&&fast!=NULL)
    {
        fast=fast->next;

        if(fast!=NULL)
        {
            fast=fast->next;
        }

        slow=slow->next;

        if(slow==fast)
        {
            cout<<"prisent at "<<slow->data<<endl;
            return slow;
        }
        
    }
    return NULL;
}  

node* geteingnode(node* head)
{
    if(head==NULL)
    {
        return NULL;

    }

    node* inseration=floydectedloop(head);
    node* slow=head;

    while(slow!=inseration)
    {
        slow=slow->next;
        inseration=inseration->next;

    }

    return slow;
}

void removeloop(node* head)
{
    if(head==NULL)
    {
        return;
    }

    node* startofloop=geteingnode(head);
    node* temp=startofloop;

    while(temp->next!=startofloop)
    {
        temp=temp->next;
    }

    temp->next=NULL;
}

int main()
{
    // creat a new node
    node *node1=new node(10);
    // cout<<node1->data<<endl;
    // cout<<node1->next<<endl;

    // head pointed to node1
    node* head=node1;
    node* tail=node1;
    print(head);

    // InsertAtHead(head,12);

    // print(head);

    // InsertAtHead(head,15);

    // print(head);

    Insertattail(tail,12);
    // print(head);

    Insertattail(tail,15);
    // print(head);

    InsertAtposition(tail,head,4,22);
    // print(head);

    tail->next=head->next;
    // deletenode(head,4);
    // print(head);

    // if(decectrdloop(head))
    // {
    //     cout<<"circuler is present"<<endl;
    // }
    // else
    // {
    //     cout<<"circle is not"<<endl;
    // }

    if(floydectedloop(head))
    {
        cout<<"circuler is present"<<endl;
    }
    else
    {
        cout<<"circle is not"<<endl;
    }

    node* loop= geteingnode(head);

    cout<<"loop starting node"<<loop->data<<endl;
}