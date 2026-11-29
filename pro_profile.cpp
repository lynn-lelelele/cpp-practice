#include <iostream>
#include <string>

int main()
{
    std::string name;
    int age;
    double height;

    std::cout <<"Please enter your full name:";
    std::getline(std::cin,name);

    std::cout<<"Please enter your age";
    std::cin>>age;

    std::cout<<"PLease enter your height";
    std::cin>>height;

    std::cout <<"\n__Student Profile__";
    std::cout <<"name:"<<name<<std::endl;
    std::cout <<"age:"<<age<<std::endl;
    std::cout <<"height,"<<height<<std::endl;

    return 0;
   
}
