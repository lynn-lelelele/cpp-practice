#include <iostream>

int main()
{
    int age;

    std::cout<<"Please enter your age :"<< std::endl;
    std::cin>>age;
    
    if(age >= 18)
    {
        std::cout<<"aldult"<<std::endl;
    }
    else
    {
       std::cout<<"minor"<<std::endl; 
    }

    return 0;
}