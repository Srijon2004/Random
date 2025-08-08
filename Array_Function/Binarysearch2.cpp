#include<iostream>
// frirst and last index search
using namespace std;
int firstsearch(int arr[],int size,int key )
{
    int start=0;
    int end=size-1;
    int ans=-1;
    // int mid=(start+end)/2;--->another formula for mid 
    int mid=start+(end-start)/2;
    while(start<=end)
    {
        if(arr[mid]==key){
            ans=mid;
            end=mid-1;
        }
        else if(arr[mid]<key)
        {
        start=mid+1;
        }
        else if(key<arr[mid])
        {
        end=mid-1;
        }
        // mid=(start+end)/2;-->another formula
        mid=start+(end-start)/2;
    }
    return ans;
}
int lastsearch(int arr[],int size,int key )
{
    int start=0;
    int end=size-1;
    int ans=-1;
    // int mid=(start+end)/2;--->another formula for mid 
    int mid=start+(end-start)/2;
    while(start<=end)
    {
        if(arr[mid]==key){
            ans=mid;
            start=mid+1;
        }
        else if(arr[mid]<key)
        {
        start=mid+1;
        }
        else if(key<arr[mid])
        {
        end=mid-1;
        }
        // mid=(start+end)/2;-->another formula
        mid=start+(end-start)/2;
    }
    return ans;
}
int main()
{
    int arr[6]={1,2,3,3,5,6};
    int key;
    cin>>key;
    int index=lastsearch(arr,6,key);
    cout<<"first index"<<firstsearch(arr,6,key);
    cout<<"last index is"<<index;
}