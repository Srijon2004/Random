#include<iostream>
using namespace std;
bool palindrome(char name[],int n)
{
    int s=0;
    int e=n-1;
    while(s<=e)
    {
        if(name[s]!=name[e])
        {
            return 0;
        }
        else
        {
            s++;
            e--;
        }
    }
    return 1;
}

int length(char name[])
{
    int count=0;
    for(int i=0;name[i]!=0;i++)
    {
        count++;
    }
    return count;
}

int main()
{
    char name[20];
    cout<<"enter your name"<<endl;
    cin>>name;
    int ln=length(name);
    cout<<ln<<endl;

    cout<<palindrome(name,ln)<<endl;

    cout<<"your name is "<<name<<endl;
}