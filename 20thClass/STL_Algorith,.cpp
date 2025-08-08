#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    vector<int>v;

    v.push_back(1);
    v.push_back(3);
    v.push_back(7);
    v.push_back(8);
    v.push_back(9);

    cout<<"finding 7-->"<<binary_search(v.begin(),v.end(),7)<<endl;
    cout<<"lower bound"<<lower_bound(v.begin(),v.end(),8)-v.begin()<<endl;
    cout<<"Upper bound"<<upper_bound(v.begin(),v.end(),7)-v.begin()<<endl;

    int a=2;
    int b=4;

    cout<<"max"<<max(a,b)<<endl;
    cout<<"min"<<min(a,b)<<endl;

    swap(a,b);
    cout<<"a"<<a<<endl;
    cout<<"b"<<b<<endl;


    string x="abcd";
    reverse(x.begin(),x.end());
    cout<<"string-->"<<x<<endl;

    rotate(v.begin(),v.begin()+1,v.end());
    cout<<"after roted"<<endl;
    for(int i:v)
    {
        cout<<i<<" ";
    }

    
}