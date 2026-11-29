#include <iostream>

int main()
{
    int n;
    int i = 1;
    int sum = 0;
    
    std::cout<<"please enter n";
    std::cin>>n;

    if (n <= 0)
    {
        std::cout<<"not valid";
    }
    else
    {   

        for (i=1; i<=n; i++)
        {   
            
            sum += i;
        }

        std::cout<<sum<<std::endl;
        
        
        

    }
    return 0;
}