#include <iostream>
int main()
{
    int wheel = 4;
    double speed = 8.5;
    int battery = 90;
    std::cout << "Robot Status" << std::endl;
    std::cout << "Number of wheels:" << wheel << std::endl;
    std::cout << "Current speed: " << speed << "m/s" << std::endl;
    std::cout << "Battery level: " << battery << "%" << std::endl;

    return 0;
}
