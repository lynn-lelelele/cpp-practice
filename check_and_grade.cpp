#include <iostream>

int main()
{
    int score;

    std::cout << "Please enter your score: ";
    std::cin >> score;

    if (score < 0 || score > 100)
    {
        std::cout << "Invalid score" << std::endl;
    }
    else if (score >= 90)
    {
        std::cout << "Grade A" << std::endl;
    }
    else if (score >= 80)
    {
        std::cout << "Grade B" << std::endl;
    }
    else if (score >= 70)
    {
        std::cout << "Grade C" << std::endl;
    }
    else if (score >= 60)
    {
        std::cout << "Grade D" << std::endl;
    }
    else
    {
        std::cout << "Grade F" << std::endl;
    }

    return 0;
}