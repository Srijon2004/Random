#include<iostream>
using namespace std;

class node
{
    public:
    int data ;
    node* prev;
    node* next;

    // constuctor
    node(int d)
    {
        this->data=d;
        this->next=NULL;
        this->prev=NULL;
    }

    ~node()
    {
        int val=this->data;
        if(next!=NULL)
        {
            delete next;
            next=NULL;
        }
        cout<<"memory free "<<val<<endl;
    }
};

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

void insertathead(node* &tail,node* &head,int d)
{
    if(head==NULL)
    {
        node* temp=new node(d);
        head=temp;
        tail=temp;
    }
    else
    {
        node* temp=new node(d);
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
}

int getlength(node* head)
{
    int len=0;
    node*temp=head;

    while(temp!=NULL)
    {
        len++;
        temp=temp->next;
    }
    return len;
}

void insertattail(node* &tail,node* &head,int d)
{
    if(tail==NULL)
    {
        node* temp=new node(d);
        tail=temp;
        head=temp;
    }

    else
    {
        node *temp=new node(d);
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
    }
}

void insertatposition(node* tail,node* head,int positon,int data)
{
     // shift at starting position
    if(positon==1)
    {
        insertathead(tail,head,data);
        return;
    }

    node* temp=head;
    int count =1;

    while(count<positon-1)
    {
        temp=temp->next;
        count++;
    }

    // insurting at last position
    if(temp->next==NULL)
    {
        insertattail(tail,head,data);
        return;
    }

    node* nodeToInsert=new node(data);

    nodeToInsert->next=temp->next;
    temp->next->prev=nodeToInsert;
    temp->next=nodeToInsert;
    nodeToInsert->prev=temp;
}

void deletenode(node* &head,int position )
{
    // deleting first node
    if(position==1)
    {
        node*temp=head;
        temp->next->prev=NULL;
        head=temp->next;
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

int main()
{
    // node* node1=new node(10);
    node* head=NULL;
    node* tail=NULL;

    print(head);
    // cout<<getlength(head)<<endl;

    insertathead(tail,head,11);
    print(head);

    insertathead(tail,head,13);
    print(head);

    insertathead(tail,head,14);
    print(head);

    insertattail(tail,head,25);
    print(head);

    insertatposition(tail,head,2,100);
    print(head);


    insertatposition(tail,head,6,108);
    print(head);


    deletenode(head,6);
    print(head);
    
}