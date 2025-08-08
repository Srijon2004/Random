#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node* left;
    int data;
    struct node* right;
};

struct node* minvalue(struct node* head)
{
    while(head->left!=NULL)
    {
        head=head->left;
    }
    return(head->data);
}
struct node* delete(struct node* head,int key)
{
    if(head==NULL) return head;
    if(head->data>key)
    {
        head->left=delete(head->left,key);
    }
    else if(head->data<key)
    {
        head->right=delete(head->right,key);
    }
    else
    {
        if(head->left==NULL)
        {
            struct node*tree2= head->right;
            free(head);
            return tree2;
        }
        else if(head->right==NULL)
        {
            struct node*tree2= head->left;
            free(head);
            return tree2;
        }
        else
        {
            struct node*tree2=minvalue(head->right);
            head->data=tree2->data;
            head->right=delete(head->right,head->data);
        }
    }
    return head;
}

struct node* insert(struct node*head,int d)
{
    struct node*key=(struct node*)malloc(sizeof(struct node));
    if (key == NULL) {
        printf("Memory allocation failed\n");
        return head;
    }
    if(head==NULL)
    {
        key->data=d;
        key->left=NULL;
        key->right=NULL;
        head=key;
        return key;
    }
    else if(head->data>d)
    {
        head->left=insert(head->left,d);
    }
    else
    {
        head->right=insert(head->right,d);
    }
    return head;
}

void print_in(struct node* head){
    if(head==NULL) return;
    print_in(head->left);
    printf("%d",head->data);
    print_in(head->right);
}

void print_pr(struct node* head){
    if(head==NULL) return;
    printf("%d",head->data);

    print_pr(head->left);
    print_pr(head->right);
}
void print_po(struct node* head){
    if(head==NULL) return;
    
    print_in(head->left);
    print_in(head->right);
    printf("%d",head->data);

}

int main()
{
    struct node* head=NULL;
    int k;
    for(int i=0;i<5;i++)
    {
        printf("Eneter the value of the tree:");
        scanf("%d",&k);
        head=insert(head,k);
    }
    print_in(head);
    printf("\n");
    print_pr(head);
     printf("\n");
    print_po(head);
    printf("\n");

    delete(head,2);
    print_in(head);
    printf("\n");
    print_pr(head);
     printf("\n");
    print_po(head);

}