#include<iostream>
#include<cstring>
using namespace std;

void myStrLwr(char * s1)
{
    for(int i=0;s1[i]!='\0';i++)
    {
        if(s1[i]>=65 && s1[i]<=90)
            s1[i]=s1[i]+32;
    }
}

int main()
{
    char str[]={'A','B','C','D','\0'};
    cout<<"String: "<<str<<endl;
    myStrLwr(str);
    cout<<"String in Lower case"<<endl;
    cout<<"string: "<<str<<endl;

    char str1[]={'A','b','c','d','\0'};
    myStrLwr(str1);
    cout<<"String in Lower case"<<endl;
    cout<<"string: "<<str1<<endl;


}