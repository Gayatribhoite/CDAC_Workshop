#include<iostream>
#include<cstring>
using namespace std;

int myStrLen(char * s1)
{
    int cnt = 0;
    for(int i=0;s1[i]!='\0';i++)
    {
        cnt++;
    }
    return cnt;
}
int main()
{
    char str[]={'a','b','c','d','\0'};
    char str1[20];
    cout<<"size of string"<<sizeof(str)<<endl;
    int res = strlen(str);
    cout<<"len of string"<<res<<endl;
    res=myStrLen(str);
    cout<<"len of string using myStrLen()"<<res<<endl;
    strcpy(str1,str);
    cout<<"str1: "<<str1<<endl;
}