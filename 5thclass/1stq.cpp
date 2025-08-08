#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int prodect =1;
    int sum=0;
    int result;
    while(n!=0)
    {
        int r=n%10;
        n=n/10;
        prodect*=r;
        sum+=r;
        result=prodect-sum;

    }
    cout<<result;
}