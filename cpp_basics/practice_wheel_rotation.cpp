#include <iostream>
double calculateDistance(double radius, int rotations)
{
    // 自己完成计算和 return
    const double pi = 3.14159;
    double distance = 2 * pi * radius * rotations;
    return distance;
}
int main()
{
    double radius;
    int rotations;
    std::cout << "=== Wheel Rotation Calculator ===" << std::endl;
    std::cout << "Enter wheel radius (m):";
    std::cin >> radius;
    std::cout << "Enter number of rotations:";
    std::cin >> rotations;
    if (radius > 0 && rotations >= 0)
    {
        double distance = calculateDistance(radius, rotations);
        std::cout << "Distance travelled:" << distance << "m" << std::endl;
    }
    else
    {
        std::cout << "Invalid input" << std::endl;
    }
    return 0;
}
