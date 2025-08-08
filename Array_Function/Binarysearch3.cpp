// Book allocation problem
#include<iostream>
using namespace std;
int posibile(int arr[],int n,int student,int mid)
{
    int studentcount=1;
    int pagesum=0;
    for(int i=0;i<n;i++)
    {
        if(pagesum+arr[i]<=mid)
        {
            pagesum+=arr[i];
        }
        else
        {
            studentcount++;
            if(studentcount>student||arr[i]>mid)
            {
                return false;
            }
            pagesum=arr[i];
        }
    }
    return true;
}
int main()
{
    int arr[4]={10,20,30,40};
    int s=0;
    int sum=0;
    for(int i=0;i<4;i++)
    {
        sum+=arr[i];
    }
    int e=sum;
    int  ans=-1;
    int student=2;
    int mid=s+(e-s)/2;
    while(s<=e)
    {
        if(posibile(arr,4,student,mid))
        {
            ans=mid;
            e=mid-1;
        }
        else{
            s=mid+1;
        }
        mid=s+(e-s)/2;
    }
    cout<<ans;
}