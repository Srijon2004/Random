#include<stdio.h>
#include<stdlib.h>
// struct node
// {
//     int data;
//     struct node* next;
// };
// struct node* head=NULL;

// struct node* create(int data)
// {
//     struct node* newNode = (struct node*)malloc(sizeof(struct node));
//     newNode->data = data;
//     newNode->next = NULL;
//     return newNode;
// }

// void insert(int data)
// {
//     if(head==NULL) 
//     {
//         head=create(data);
//         head->next=head;
//     }
//     else
//     {
//         struct node* temp=head;
//         while(temp->next!=head)
//         {
//             temp=temp->next;
//         }
//         struct node* newp=create(data);
//         newp->next=head;
//         temp->next=newp;
//         head=newp;
//     }
// }

// void display()
// {
//     struct node*temp=head;
//     if(head==NULL) printf("ooo");
//     while(temp->next!=head)
//     {
//         printf("%d",temp->data);
//         temp=temp->next;
//     }
//      printf("%d",temp->data);
// }

// int main()
// {
//     insert(5);
//     insert(4);
//     insert(3);
//     insert(9);
//     insert(85);
//     display();
// }

// int binary(int arr[],int low,int high, int target)
// {
//     if(low>high) return -1;
//     int mid=(low+high)/2;
//     if(arr[mid]==target) return mid;
//     else if(target>arr[mid]) return binary(arr,mid+1,high,target);
//     else return binary(arr,low,mid-1,target);
// }
int binary(int arr[],int n,int p)
{
    int low=0;
    int high=n-1;
    
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(arr[mid]==p) return mid;
        else if(p>arr[mid]) low=mid+1;
        else high=mid-1;
    }
}
int main()
{
    int arr[5]={1,2,3,4,5};
    int k=binary(arr,5,2);
    printf("%d",k);
}