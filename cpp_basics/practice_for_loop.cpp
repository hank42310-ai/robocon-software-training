#include <iostream>
int main()
{
    int steps;
    std::cout << "=== Robot Movement ===" << std::endl;
    std::cout << "Enter number of steps:";
    std::cin >> steps;
    if (steps > 0)
    {
        for (int i = 1; i <= steps; i++)
        {
            std::cout << "Step " << i << ":";
            std::cout << "Moving forward" << std::endl;
        }
        std::cout << "Movement completed!" << std::endl;
    }
    else
    {
        std::cout << "Invalid number of steps" << std::endl;

    }
    return 0;




}