#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<double> v1 = {10.22,35.67,23.09,44.76,55.33,12.1};
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i];
    }

    vector<double> :: iterator itr = v1.begin();
    cout<<endl<<"...ITERATOR..."<<endl;

    while(itr!=v1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    v1.push_back(12.23);
    itr = v1.begin();
    cout<<endl<<"After push_back"<<endl;
    while(itr!=v1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    v1.pop_back();
    itr = v1.begin();
    cout<<endl<<"After pop_back"<<endl;
     while(itr!=v1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    v1.erase(v1.begin()+1);
    itr = v1.begin();
    cout<<endl<<"After erase"<<endl;
     while(itr!=v1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }
    
    v1[3] = 33.44;
    itr = v1.begin();
    cout<<endl<<"After modification"<<endl;
     while(itr!=v1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    
}