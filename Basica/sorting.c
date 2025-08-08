#include<stdio.h>
void boubble_sort(int arr[],int n)
{
   for(int i=0;i<n-1;i++)
   {
    for(int j=0;j<n-1-i;j++)
    {
        if(arr[j]>arr[j+1])
        {
            int i=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=i;
        }
    }
   } 
}

void sele(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int m=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[m])
            {
                m=j;
            }
        }
        int t=arr[i];
        arr[i]=arr[m];
        arr[m]=t;
        
    }
}

void insert(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int v=arr[i+1];
        int j=i;
        while(j>=0 && arr[j]>v)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=v;
    }
}

int privot(int arr[], int low, int high)
{
    int p=arr[low];
    int i=low;
    int j=high;
    while(i<j)
    {
        while(arr[i]<=p)
        {
            i++;
        }
        while(p<=arr[j])
        {
            j--;
        }
        if(i<j)
        {
            int t=arr[j];
            arr[j]=arr[i];
            arr[i]=t;
        }
    }
    arr[low]=arr[j];
    arr[j]=p;
    return j;
}

void Quick(int arr[] ,int i,int n )
{
    if(i<n)
    {
        int p =privot(arr,i,n);
        Quick(arr,i,p-1);
        Quick(arr,p+1,n);
    }
}

void merging(int arr[],int low,int mid, int high)
{
    int i=low;
    int j=mid+1;
    int b[high+1];
    int k=low;
    while(i<=mid && j<=high)
    {
        // while(arr[i]<=arr[j])
        // {
        //     b[k++]=arr[i++];
        // }
        // while(arr[j]<=arr[i])
        // {
        //     b[k++]=arr[j++];
        // }

        if (arr[i] <= arr[j]) {
            b[k++] = arr[i++];
        } else {
            b[k++] = arr[j++];
        }
    }
    while(i<=mid)
    {
        b[k++]=arr[i++];
    }

    while(j<=high)
    {
        b[k++]=arr[j++];
    }
    for(int i=low;i<=high;i++)
    {
        arr[i]=b[i];
    }
}

void merg(int arr[] ,int i,int n )
{
    if(i<n)
    {
        int m=(i+n)/2;
        merg(arr,i, m);
        merg(arr,m+1,n);
        merging(arr,i, m,n);
    }
}

void haepi(int arr[],int n,int i)
{
    int lar=i;
    int left=2*i+1;
    int right=2*i+2;
    while(left<n && arr[left]>arr[lar])
    {
        lar=left;
    }
     while(right<n && arr[right]>arr[lar])
    {
        lar=right;
    }
    if(lar!=i)
    {
        int t=arr[i];
        arr[i]=arr[lar];
        arr[lar]=t;
        haepi(arr,n,lar);
    }
    
}

void heapsort(int arr[],int n){
    for(int i=n/2-1;i>=0;i--)
    {
        haepi(arr,n,i);
    }
    for(int i=n-1;i>=0;i--)
    {
        int s=arr[0];
        arr[0]=arr[i];
        arr[i]=s;
        haepi(arr,i,0);
    }
}


int main()
{
    int n;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    // insert(arr,n);
    // sele(arr,n);
    // boubble_sort(arr,n);
    
    // Quick(arr,0,n-1);
    
    // merg(arr,0,n-1);
    heapsort(arr,n);

    for(int i=0;i<n;i++)
    {  
        printf("%d ",arr[i]);
    }
}