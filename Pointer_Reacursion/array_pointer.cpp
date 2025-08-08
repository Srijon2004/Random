#include<iostream>
using namespace std;
int main()
{
    int arr[5]={2,3,5};
    cout<<"adress of array memory block"<<arr<<endl;
    cout<<"value of array memory block"<<arr[0]<<endl;
    cout<<"adress of array memory block"<<&arr[0]<<endl;
    cout<<"4th" <<*arr<<endl;
    cout<<"4th " <<*arr+1<<endl;

//     int i=2;
//     cout<<i[arr]<<endl;


    // int temp[10]={2,5};

    // cout<<sizeof(temp)<<endl;
    // cout<<sizeof(*temp)<<endl;
    // cout<<"b"<<sizeof(&temp)<<endl;

    // int *ptr=&temp[0]; 
    // cout<<sizeof(ptr)<<endl;
    // cout<<sizeof(*ptr)<<endl;
    // cout<<sizeof(&ptr)<<endl;


    //  int a[20]={1,2,3,4};
    //  cout<<&a[0]<<endl;
    //  cout<<&a<<endl;
    //  cout<<a<<endl;

    //  int *p=&a[0];
    //  cout<<p<<endl;
    // cout<<*p<<endl;
    // cout<<&p<<endl;


    int a[5];
    char c[6]="asdf";

    cout<<a<<endl;
    cout<<c<<endl;

    char *x=&c[0];

    cout<<x<<endl;

}