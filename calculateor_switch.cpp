
#include <iostream>

int main()
{
    // 1. Declare variables
    double A;
    double B;
    double result;

    // Store the operator entered by the user
    char operation;

    // 2. Keep the calculator running
    while (true)
    {
        // Ask the user to choose an operator
        std::cout << "Enter an operator (+, -, *, /) or q to quit: ";
        std::cin >> operation;

        // Exit the calculator if the user enters q
        if (operation == 'q')
        {
            std::cout << "Calculator closed." << std::endl;
            break;
        }

        // Check whether the operator is valid
        if (operation != '+' && operation != '-' &&
            operation != '*' && operation != '/')
        {
            std::cout << "Invalid operator!" << std::endl;
            continue;
        }

        // 3. Ask the user to enter two numbers
        std::cout << "Enter the first number: ";
        std::cin >> A;

        std::cout << "Enter the second number: ";
        std::cin >> B;

        // 4. Perform calculations using switch-case
        switch (operation)
        {
            // Addition
            case '+':
                result = A + B;
                std::cout << "Result: " << result << std::endl;
                break;

            // Subtraction
            case '-':
                result = A - B;
                std::cout << "Result: " << result << std::endl;
                break;

            // Multiplication
            case '*':
                result = A * B;
                std::cout << "Result: " << result << std::endl;
                break;

            // Division
            case '/':
                // Prevent division by zero
                if (B == 0)
                {
                    std::cout << "Error: Cannot divide by zero!" << std::endl;
                }
                else
                {
                    result = A / B;
                    std::cout << "Result: " << result << std::endl;
                }
                break;
        }
    }

    return 0;
}
