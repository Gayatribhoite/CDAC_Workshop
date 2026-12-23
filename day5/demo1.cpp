#include<iostream>
using namespace std;

void canPersonVote(bool cv)
{
    if(cv)
    {
        cout<<"Person can vote"<<endl;
    }
    else
    {
         cout<<"Person can not vote"<<endl;
    }

}

int main()
{
    int age;
    bool canVote;

    if(age>=18)
    {
        canVote=true;
    }
    else
    {
        canVote=false;
    }
     cout<<"Can person vote"<< canVote<<endl;
     canPersonVote(canVote);

}