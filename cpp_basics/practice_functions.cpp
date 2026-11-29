#include <iostream>

// Move the robot forward.
void moveForward(int steps)
{
    for (int i = 1; i <= steps; i++)
    {
        std::cout << "Step " << i << ": Moving forward" << std::endl;
    }
}

// Calculate the robot's speed.
double calculateSpeed(double distance, double time)
{
    double speed = distance / time;
    return speed;
}

// Stop the robot.
void stopRobot()
{
    std::cout << "Robot stopped." << std::endl;
}

int main()
{
    double distance;
    double time;
    int steps;

    std::cout << "=== Robot Control System ===" << std::endl;

    std::cout << "Enter distance (m): ";
    std::cin >> distance;

    std::cout << "Enter time (s): ";
    std::cin >> time;

    std::cout << "Enter number of steps: ";
    std::cin >> steps;

    if (distance >= 0 && time > 0 && steps > 0)
    {
        double speed = calculateSpeed(distance, time);

        std::cout << "Robot speed: " << speed << " m/s" << std::endl;

        moveForward(steps);

        stopRobot();
    }
    else
    {
        std::cout << "Invalid input" << std::endl;
    }

    return 0;
}