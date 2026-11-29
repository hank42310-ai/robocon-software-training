#include <iostream>
int main()
{
    int battery;
    std::cout << "=== Robot Battery Monitor ===" << std::endl;
    std::cout << "Enter battery level (%):";
    std::cin >> battery;
    std::cout << "=== Battery Status ===" << std::endl;
    std::cout << "Battery level:" << battery << "%" << std::endl;
// Validate the battery level.
    if (battery < 0 || battery > 100)
    {
        std::cout << "Invalid battery level" << std::endl;
    }
// Determine the battery status.
    else if (battery <= 9)
    {
        std::cout << "Critical - Stop robot" << std::endl;
    }
    else if (battery <= 19)
    {
        std::cout << "Warning - Low battery" << std::endl;
    }
    else if (battery <= 49)
    {
        std::cout << "Medium battery" << std::endl;
    }
    else
    {
        std::cout << "Battery normal" << std::endl;
    }
    return 0;
}
