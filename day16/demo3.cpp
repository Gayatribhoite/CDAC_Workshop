#include<iostream>
#include<list>
using namespace std;

int main()
{
    list<int> l1 ;
    l1.push_back(29);
    l1.push_back(21);
    
    cout<<"size = "<<l1.size()<<endl;
    list<int> :: iterator itr = l1.begin();
    while(itr != l1.begin())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.push_front(56);
    itr = l1.begin();
    cout<<"After push_front"<<endl;
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.push_back(89);
    itr = l1.begin();
    cout<<endl<<"After push_back"<<endl;
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }
    
    l1.pop_front();
    itr = l1.begin();
    cout<<endl<<"After pop_front"<<endl;
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.pop_back();
    itr = l1.begin();
    cout<<endl<<"After pop_back"<<endl;
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.push_back(20);
    l1.push_back(38);
    cout<<endl<<"After push_back"<<endl;
    itr = l1.begin();
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.remove(20);
    itr = l1.begin();
    cout<<endl<<"After remove"<<endl;
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.clear();
    itr = l1.begin();
    cout<<endl<<"Clear"<<endl;
    while(itr != l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }
}