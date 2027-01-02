#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> v1 = {10,35,23,44,55,12};
    v1.push_back(50);
    
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i];
    }

    sort(v1.begin(),v1.end());
    cout<<"After Sorting"<<endl;
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i];
    }

    reverse(v1.begin(),v1.end());
    cout<<"After Reversing"<<endl;
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i];
    }

    int res = count(v1.begin(),v1.end()+1,10);
    cout<<"10 is present in vector"<<res<<endl;
    
}