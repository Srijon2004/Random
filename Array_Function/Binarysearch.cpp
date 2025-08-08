#include<iostream>
// Binay search using for shorted array only
using namespace std;
int binarysearch(int arr[],int size,int key )
{
    int start=0;
    int end=size-1;
    // int mid=(start+end)/2;--->another formula for mid 
    int mid=start+(end-start)/2;
    while(start<=end)
    {
        if(arr[mid]==key){
            return mid;
        }
        if(arr[mid]<key)
        {
        start=mid+1;
        }
        else{
        end=mid-1;
        }
        // mid=(start+end)/2;-->another formula
        mid=start+(end-start)/2;
    }
    return -1;
}
int main()
{
    int arr[6];
    for (int i = 0; i < 6; i++)
    {
        cin>>arr[i];
        /* code */
    }
    int key;
    cin>>key;
    int index=binarysearch(arr,6,key);
    cout<<"index is"<<index;
}