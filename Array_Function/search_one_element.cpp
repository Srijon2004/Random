#include<iostream>
using namespace std;
int main()
{
    int arr[7]={2,3,1,6,3,2,6};
    int ans=0;
    for(int i=0;i<7;i++)
    {
        ans=ans^arr[i];
    }
    cout<<ans;
}