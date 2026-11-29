#include <iostream>
struct Robot
{
    double x;
    double y;
    double speed;
    int battery;
    char direction;
};
int main()
{
    Robot robot1 = {0, 0, 1.5, 100, 'N'};
    robot1.x = 0;
    robot1.y = 0;
    robot1.speed = 1.5;
    robot1.battery = 100;
    robot1.direction = 'N';
    std::cout << "=== Robot Status System ===" << std::endl;
    std::cout << "Initial status: " << std::endl;
    std::cout << "Position: (" << robot1.x << "," << robot1.y << ")" << std::endl;
    std::cout << "Speed: " << robot1.speed << " m/s" << std::endl;
    std::cout << "Battery: " << robot1.battery << "%" << std::endl;
    std::cout << "Direction: " << robot1.direction << std::endl;
    robot1.x += 3;
    robot1.y += 2;
    robot1.battery -= 10;

    std::cout << "Updated status: " << std::endl;
    std::cout << "Position: (" << robot1.x << "," << robot1.y << ")" << std::endl;
    std::cout << "Speed: " << robot1.speed << " m/s" << std::endl;
    std::cout << "Battery: " << robot1.battery << "%" << std::endl;
    std::cout << "Direction: " << robot1.direction << std::endl;
    return 0;
}