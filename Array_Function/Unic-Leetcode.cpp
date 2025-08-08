#include<iostream>
using namespace std;
int main()
{
    int arr[5]={1,5,1,5,1};
    int count =0;
    int count2=0;
    for(int i=0;i<5;i++)
    {
        if(arr[i]==1)
        {
            count++;
        }
        else if(arr[i]=5)
        {
            count2++;
        }
    }
    if(count!=count2)
    cout<<"true";
    else
    cout<<"false";
}