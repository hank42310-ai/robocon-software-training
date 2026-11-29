#include <iostream>
struct Robot
{
    int x;
    int y;
    char direction;
    int battery;
    int steps;
};
int main()
{
    Robot robot1 = {0, 0, 'N', 100, 0};
    std::cout << "=== Robot Movement Simulator V1 ===" << std::endl;
    std::cout << "Robot initialized. " << std::endl;
    std::cout << "Position: (" << robot1.x << "," << robot1.y << ")" << std::endl;
    std::cout << "Direction: " << robot1.direction << std::endl;
    std::cout << "Battery: " << robot1.battery << "%" << std::endl;
    std::cout << "Steps: " << robot1.steps << std::endl;
    std::cout << "=== Available Commands ===" << std::endl;
    std::cout << "F - Move forward" << std::endl;
    std::cout << "B - Move backward" << std::endl;
    std::cout << "L - Turn left" << std::endl;
    std::cout << "R - Turn right" << std::endl;
    std::cout << "Q - Quit" << std::endl;
    char command;
    while (true)
    {
        std::cout << "Enter command: ";
        std::cin >> command;
        if (robot1.battery < 10 &&
            (command == 'F' || command == 'B' ||
             command == 'L' || command == 'R'))
        {
            std::cout << "Critical battery! Movement disabled."
                      << std::endl;
            continue;
        }
        else if (command == 'Q')
        {
            std::cout << "Robot stopped." << std::endl;
            break;
        }
        else if (command == 'F')
        {
            if (robot1.direction == 'N')
            {
                robot1.y++;
            }
            else if (robot1.direction == 'E')
            {
                robot1.x++;
            }
            else if (robot1.direction == 'S')
            {
                robot1.y--;
            }
            else if (robot1.direction == 'W')
            {
                robot1.x--;
            }
            robot1.steps++;
            robot1.battery -= 5;

            std::cout << "Battery: "
                      << robot1.battery << "%" << std::endl;
            std::cout << "Position: (" << robot1.x << "," << robot1.y << ")" << std::endl;
            std::cout << "Steps:" << robot1.steps << std::endl;
        }
        else if (command == 'B')
        {
            if (robot1.direction == 'N')
            {
                robot1.y--;
            }
            else if (robot1.direction == 'E')
            {
                robot1.x--;
            }
            else if (robot1.direction == 'S')
            {
                robot1.y++;
            }
            else if (robot1.direction == 'W')
            {
                robot1.x++;
            }

            robot1.steps++;
            robot1.battery -= 5;

            std::cout << "Battery: "
                      << robot1.battery << "%" << std::endl;
            std::cout << "Position: (" << robot1.x << "," << robot1.y << ")" << std::endl;
            std::cout << "Steps:" << robot1.steps << std::endl;
        }
        else if (command == 'L')
        {
            if (robot1.direction == 'N')
            {
                robot1.direction = 'W';
            }
            else if (robot1.direction == 'W')
            {
                robot1.direction = 'S';
            }
            else if (robot1.direction == 'S')
            {
                robot1.direction = 'E';
            }
            else if (robot1.direction == 'E')
            {
                robot1.direction = 'N';
            }
            robot1.battery -= 2;

            std::cout << "Battery: "
                      << robot1.battery << "%" << std::endl;
            std::cout << "Direction: " << robot1.direction << std::endl;
        }

        else if (command == 'R')
        {
            if (robot1.direction == 'N')
            {
                robot1.direction = 'E';
            }
            else if (robot1.direction == 'E')
            {
                robot1.direction = 'S';
            }
            else if (robot1.direction == 'S')
            {
                robot1.direction = 'W';
            }
            else if (robot1.direction == 'W')
            {
                robot1.direction = 'N';
            }
            robot1.battery -= 2;

            std::cout << "Battery: "
                      << robot1.battery << "%" << std::endl;

            std::cout << "Direction: "
                      << robot1.direction << std::endl;
        }
        else
        {
            std::cout << "Invalid command" << std::endl;
        }

        if (robot1.battery < 10)
        {
            std::cout << "Critical battery! Robot cannot move."
                      << std::endl;
        }
        else if (robot1.battery < 20)
        {
            std::cout << "Warning: Low battery!"
                      << std::endl;
        }
    }

    return 0;
