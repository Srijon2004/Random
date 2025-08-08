#include<iostream>
using namespace std;

int port(int arr[],int low,int high)
{
    int p=arr[low];
    int i=low,j=high;
    while(i<j)
    {
        while(p>=arr[i] && i<=high)
        {
            i++;
        }
        while(arr[j]>p && j>=0)
        {
            j--;
        }
        if(i<j)
        {
            int t=arr[i];
            arr[i]=arr[j];
            arr[j]=t;
        }
    }
    arr[low]=arr[j];
    arr[j]=p;
    return j;
}

void quick(int arr[],int i,int j)
{
    if (i<j)
    {
        int p=port(arr,i,j);
        quick(arr,i,p-1);
        quick(arr,p+1,j);
    }
    // for(int p=0;p<j;p++)
    // {
    //     cout<<arr[p];
    // }
    // cout<<endl;
}

int main()
{
    int n;
    cout<<"Enter the array size:"<<endl;
    cin>>n;
    cout<<"Enter the array data:"<<endl;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }


    // for(int i=0;i<n-1;i++)
    // {
    //     int f=1;
    //     for(int k=0;k<n-1;k++)
    //     {
    //         if(arr[k]>arr[k+1])
    //         {
    //             int t=arr[k];
    //             arr[k]=arr[k+1];
    //             arr[k+1]=t;
    //             f=0;
    //         }
    //         if(f!=0) break;
    //         for(int p=0;p<n;p++)
    //         {
    //             cout<<arr[p];
    //         }
    //         cout<<endl;
    //     }
    // }

    // for(int i=0;i<n-1;i++)
    // {
    //     int min=i;
    //     for(int k=i;k<n-1;k++)
    //     {
    //         if(arr[k+1]<arr[min])
    //         {
    //             min=k+1;
    //         }
    //         int t=arr[min];
    //         arr[min]=arr[i];
    //         arr[i]=t;
    //         for(int p=0;p<n;p++)
    //         {
    //             cout<<arr[p];
    //         }
    //         cout<<endl;
    //     }
    // }


    // for(int i=0;i<n-1;i++)
    // {
    //     int v=arr[i+1];
    //     int j=i;
    //     while (j>=0 && arr[i]>v)
    //     {
    //         arr[j+1]=arr[j];
    //         j--;
    //     }
    //     arr[j+1]=v;
    //     for(int p=0;p<n;p++)
    //     {
    //         cout<<arr[p];
    //     }
    //     cout<<endl;
    // }

    int i=0,j=n;
    quick(arr,i,j);
    for(int p=0;p<j;p++)
    {
        cout<<arr[p];
    }
    cout<<endl;
}