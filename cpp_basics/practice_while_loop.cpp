#include <iostream>
int main()
{
    int battery;
    int cycle;
    cycle = 0;
    std::cout << "=== Battery Discharge Simulator ===" << std::endl;
    std::cout << "Enter initial battery level:";
    std::cin >> battery;
    if (battery <= 100 && battery >= 0)
    {
        while (battery > 20)
        {
            battery -= 5;
            cycle++;
            std::cout << "Cycle " << cycle << ": Battery " << battery << "%" << std::endl;
        }
        std::cout << "Low battery - Stop robot!" << std::endl;
        std::cout << "Total cycles: " << cycle << std::endl;
    }
    else
    {
        std::cout << "Invalid battery level" << std::endl;
    }
    return 0;
}