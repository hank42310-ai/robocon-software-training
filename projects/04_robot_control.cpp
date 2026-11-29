#include <iostream>
struct Robot
{
    int x;
    int y;
    char direction;
    int battery;
    int steps;
};
void moveForward(Robot &robot)
{
    if (robot.direction == 'N')
    {
        robot.y++;
    }
    else if (robot.direction == 'E')
    {
        robot.x++;
    }
    else if (robot.direction == 'S')
    {
        robot.y--;
    }
    else if (robot.direction == 'W')
    {
        robot.x--;
    }

    robot.steps++;
    robot.battery -= 5;
}
void moveBackward(Robot &robot)
{
    if (robot.direction == 'N')
    {
        robot.y--;
    }
    else if (robot.direction == 'E')
    {
        robot.x--;
    }
    else if (robot.direction == 'S')
    {
        robot.y++;
    }
    else if (robot.direction == 'W')
    {
        robot.x++;
    }

    robot.steps++;
    robot.battery -= 5;
}
void turnLeft(Robot &robot)
{
    if (robot.direction == 'N')
    {
        robot.direction = 'W';
    }
    else if (robot.direction == 'W')
    {
        robot.direction = 'S';
    }
    else if (robot.direction == 'S')
    {
        robot.direction = 'E';
    }
    else if (robot.direction == 'E')
    {
        robot.direction = 'N';
    }
    robot.battery -= 2;
}
void turnRight(Robot &robot)
{
    if (robot.direction == 'N')
    {
        robot.direction = 'E';
    }
    else if (robot.direction == 'E')
    {
        robot.direction = 'S';
    }
    else if (robot.direction == 'S')
    {
        robot.direction = 'W';
    }
    else if (robot.direction == 'W')
    {
        robot.direction = 'N';
    }
    robot.battery -= 2;
}
void printStatus(const Robot &robot)
{
    std::cout << "Position: ("
              << robot.x << ","
              << robot.y << ")" << std::endl;

    std::cout << "Direction: "
              << robot.direction << std::endl;

    std::cout << "Battery: "
              << robot.battery << "%" << std::endl;

    std::cout << "Steps: "
              << robot.steps << std::endl;
}
int main()
{
    Robot robot1 = {0, 0, 'N', 100, 0};
    std::cout << "=== Robot Movement Simulator V1 ===" << std::endl;
    std::cout << "Robot initialized. " << std::endl;
    printStatus(robot1);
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
            moveForward(robot1);
            printStatus(robot1);
        }
        else if (command == 'F')
        {
            moveForward(robot1);
        }
        else if (command == 'B')
        {
            moveBackward(robot1);
        }
        else if (command == 'R')
        {
            turnRight(robot1);
        }
        else if (command == 'L')
        {
            turnLeft(robot1);
        }
        else
        {
            std::cout << "Invalid command" << std::endl;
            continue;
        }

        printStatus(robot1);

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
}