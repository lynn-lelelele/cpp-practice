#include <iostream>

int main()
{
    int passpord;
    std::cout<<"Please enter your password:";
    std::cin>>passpord;

    while(passpord != 1234)
    {
        std::cout<<"wrong word\n";
        std::cin>>passpord;
        

    }
    if (passpord == 1234)
    {
       std::cout<<"correct word" ;
    }
    
    return 0;

}