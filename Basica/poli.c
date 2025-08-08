#include<stdio.h>
#include<stdlib.h>
struct node{
    int coff;
    int expo;
    struct node* next;
};

struct node* insert(struct node* head,int cof,int exp)
{
    struct node* temp;
    struct node*newp=(struct node*)malloc(sizeof(struct node));
    newp->coff=cof;
    newp->expo=exp;
    newp->next=NULL;

    if(head==NULL || exp>head->expo)
    {
        newp->next=head;
        head=newp;
    }
    else
    {
        temp=head;
        while (temp->next!=NULL && temp->next->expo>=exp)
        {
            temp=temp->next;
        }
        newp->next=temp->next;
        temp->next=newp;
    }
    return head;
}

struct node * create(struct node* head)
{
    int n,exp,cof;
    printf("Enter the size of terms: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter the cofficient for term %d: ",i+1);
        scanf("%d",&cof);
        printf("Enter the exponenet for term %d: ",i+1);
        scanf("%d",&exp);
        head=insert(head,cof,exp);
    }
    return head;
}


void prin_t(struct node* head)
{
    if(head==NULL) return;
    else{
        struct node* temp=head;
        while(temp!=NULL)
        {
            printf("%d^%d",temp->coff,temp->expo);
            temp=temp->next;
            if(temp!=NULL) printf(" + ");
        }
    }
}

void polyadd(struct node*head1,struct node* head2)
{
    struct node*temp=head1;
    struct node*temp1=head2;
    struct node*head3=NULL;
    while(temp!=NULL && temp1!=NULL)
    {
        if(temp1->expo>temp->expo)
        {
            
            head3=insert(head3,temp1->coff,temp1->expo);
            temp1=temp1->next;
        }
        else if(temp1->expo<temp->expo)
        {
            head3=insert(head3,temp->coff,temp->expo);
            temp=temp->next;
        }
        else
        {
            int sum=temp->coff+temp1->coff;
            head3=insert(head3,sum,temp->expo);
            temp=temp->next;
            temp1=temp1->next;
        }
    }
    while(temp1!=NULL)
    {
        head3=insert(head3,temp1->coff,temp1->expo);
        temp1=temp1->next;
    }
     while(temp!=NULL)
    {
        head3=insert(head3,temp->coff,temp->expo);
        temp=temp->next;
    }
    prin_t(head3);
}


int main()
{
    struct node* head1=NULL;
    struct node* head2=NULL;
    printf("Enter the Polinomial\n");
    head1=create(head1);
    head2=create(head2);
    printf("\n");
    prin_t(head1);
    
    printf("\n");
    prin_t(head2);
    printf("\n");
    polyadd(head1,head2);
}