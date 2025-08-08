// #include<stdio.h>
// #include<stdlib.h>
// struct node
// {
//     struct node* left=NULL;
//     int data;
//     struct node* rignt=NULL;
// };

// struct node*(struct node* head,int key)
// {
//     struct node*temp=head;
//     if(temp==NULL)
//     {
//         struct node* temp2=(struct node*)malloc(sizeof(struct node))
//         temp2->data=key;
//         temp2->left=temp2->right=NULL;
//         head=temp2;
//         return temp2;
//     }
//     else if(temp->data>kay)
//     {
        
//     }
// } 




// #include<stdio.h>
// int main()
// {
// 	int i,j,n,temp;
// 	printf("\nEnter the size of the array:");
// 	scanf("%d",&n);
// 	printf("\nEnter the elements in array:");
// 	for(i=0;i<=n-1;i++)
// 	{
// 		scanf("%d",&a[i]);
// 	}
// 	// printf("\nAfter sorting the elements are: %d",a[i]);
// 	for(i=0;i<n-1;i++)
// 	{
// 		for(j=0;j<n-1-i;j++)
// 		{
// 			if(a[j]>a[j+1])
// 			{
// 				temp=a[j];
// 				a[j]=a[j+1];
// 				a[j+1]=temp;
// 			}
// 		}
//     }
//     for(i=0;i<=n-1;i++)
// 	{
// 		printf("%d",a[i]);
// 	}
// 	// printf("\nThe sorting elements are %d",a[j]);
// 	return 0;
// }



#include<stdio.h>
int main()
{
	int i,j,n,temp;
	printf("\nEnter the size of the array:");
	scanf("%d",&n);
    int a[n];
	printf("\nEnter the elements in array:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1-i;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(j=0;j<n;j++)
	{
	    printf("%d",a[j]);
	}
	return 0;
}



// #include<stdio.h>
// int main()
// {
//     int i, j, n, temp;

//     // Input the size of the array
//     printf("\nEnter the size of the array: ");
//     scanf("%d", &n);

//     int a[n]; // Declare the array after reading size

//     // Input the elements of the array
//     printf("\nEnter the elements in the array:\n");
//     for (i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }

//     // Bubble sort algorithm
//     for (i = 0; i < n - 1; i++) {
//         for (j = 0; j < n - 1 - i; j++) {
//             if (a[j] > a[j + 1]) {
//                 temp = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = temp;
//             }
//         }
//     }

//     // Print the sorted array
//     printf("\nAfter sorting, the elements are:\n");
//     for (j = 0; j < n; j++) {
//         printf("%d ", a[j]);
//     }
//     printf("\n");

//     return 0;
// }
