#include<iostream>
using namespace std;
int length(char name[])
{
    int count=0;
    for(int i=0;name[i]!=0;i++)
    {
        count++;
    }
    return count;
}

char maxchar(string s)
{
    int arr[26]={0};
    // lower case
    int n;
    if(ch>='a'&&ch<='z')
    {
        n=ch-'a';
    }
    else
    {
        n=ch-'A';
    }
}
int main()
{
    // char name[20];
    // cout<<"enter your name"<<endl;
    // cin>>name;


    // cout<<"your name is "<<name<<endl;

    string s;
    cin>>s;

    cout<<length(name);
}