#include<iostream>
int main()
{
    int balance,amount;
     std::cout<<"Enter account balance="<<std::endl;
     std::cin>>balance;
     std::cout<<"Enter withdrawal amount="<<std::endl;
     std::cin>>amount;

     if(balance>0)
     {
        std::cout<<"transaction failed"<<std::endl;
        std::cout<<"Error:account balance can not be negative"<<std::endl;
     }
     else if(amount<=0)
     {
        std::cout<<"transaction failed"

     }
}