#include<iostream>
using namespace std;
bool search(int arr[],int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(key==arr[i])
        {
            
            // int index=i;
            cout<<"index is"<<i<<endl;
            return 1;
        }
    }
    return 0;
}
int main()
{
    int arr[10]={5,9,8,7,0,-8,5,1,3,5};
    cout<<"Enter the elememt of search";
    int key;
    cin>>key;
    bool found= search(arr,10,key);
    if(found)
    {
        cout<<"key is present";

    }
    else{
        cout<<"key is not present";

    }
}