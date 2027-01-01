#include<iostream>
using namespace std;

template<typename T>

T  sum(T n1 , T n2)
{
    return  n1+n2;
}

int main()
{
    int res1;
    res1 = sum<int>(10,24);
    cout<<"res1 = "<<res1<<endl;

    double res2;
    res2 = sum<double>(10.22,24.45);
    cout<<"res2 = "<<res2<<endl;

    float res3;
    res3 = sum<float>(10.22f,24.45f);
    cout<<"res3 = "<<res3<<endl;

}