#include <iostream>
int main()
{
    double distance;
    double time;
    double speed;
    double speed_kmh;
    std::cout << "=== Robot Speed Calculator ===" << std::endl;
    std::cout << "Enter distance (m):";
    std::cin >> distance;
    std::cout << "Enter time (s):";
    std::cin >> time;
    if (distance >= 0 && time > 0)
    {
        std::cout << "=== Calculation Results ===" << std::endl;
        speed = distance / time;
        speed_kmh = speed * 3.6;
        std::cout << "speed:" << speed << "m/s" << std::endl;
        std::cout << "speed:" << speed_kmh << "km/h" << std::endl;
    }
    else
    {
        std::cout << "Error: Invalid distance or time." << std::endl;
    }
    return 0;
}