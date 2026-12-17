#include<iostream>
using namespace std;
bool is_valid_date(int d, int m, int y);
int main()
{
    int dd,mm, yy;
    do 
    {
        cout<<"Enter DD - MM -YYYY ";
        cin>>dd;
        cin>>mm;
        cin>>yy;
    }while( ! is_valid_date(dd,mm,yy));

    cout<<dd<<"/"<<mm<<"/"<<yy<<endl;
}
bool is_valid_date(int d, int m, int y)
{   //                  0   1  2   3   4    5   6   7    8  9   10 11 
    short int months[]={31,28, 31, 30 , 31, 30, 31, 31, 30, 31, 30,31};
    if( m==2)
    {
        if( y%400)==0))
           months[1]=29; // due to leap year in feb 29 days else 28 days
    }
    if(y<0)
        return false;
    if(!(m>=1  && m<=12))
        return false;
   if(!(d>=1  && d<=months[m-1]))
        return false;

    return true;
    
}