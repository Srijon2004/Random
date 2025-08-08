#include<iostream>
using namespace std;
void printarray(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main ()
{
    int number[12]={1,2,3,4,5,6,7,8,9,0,5};
    cout<<"value 10  index"<<number[10]<<endl;
    printarray(number,10);
    int vfx[5]={0};
    printarray(vfx,4);

}