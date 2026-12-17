#include<iostream>
#include<iomanip>

int main()
{
    int age;
    do
    {
        std::cout<<"Enter Age="<<std::endl;
        std::cin>>age;
        if(age>=1 && age<=120)
        break;
        else
        std::cout<<"invalid value of age reenter"<<std::endl;
    }while (age<1 || age>120);
    std::cout<<"Age= "<<age<< std::endl;

}