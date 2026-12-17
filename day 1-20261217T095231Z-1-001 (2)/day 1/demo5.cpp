#include<iostream>
#include<iomanip>
int main()
{
    std::cout<<"hello dkte"<<std::endl;
     std::cout<<"hello students"<<std::endl;
      std::cout<<"hello sunbeam"<<std::endl;

      int num = 122;
      std::cout<<"hex of 122 ="<<std::setbase(16)<<num<<std::endl;
      std::cout<<"oct of 122 ="<<std::setbase(8)<<num<<std::endl;
      std::cout<<"dec of 122 ="<<std::setbase(10)<<num<<std::endl;
      std::cout<<std::setw(6)<<num<<std::endl;

      double dvar = 233.456;
      std::cout<<std::setprecision(5)<<dvar<<std::endl;
      std::cout<<std::setw(6)<<std::setfill('*')<<num<<std::endl;
    

}
