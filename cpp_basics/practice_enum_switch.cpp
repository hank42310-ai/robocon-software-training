#include <iostream>

enum class RobotState
{
    IDLE,
    MOVING,
    AVOIDING,
    LOW_BATTERY,
    STOPPED
};

int main()
{
    RobotState state = RobotState::MOVING;

    switch (state)
    {
        case RobotState::IDLE:
            std::cout << "Waiting for command" << std::endl;
            break;

        case RobotState::MOVING:
            std::cout << "Robot is moving" << std::endl;
            break;

        case RobotState::AVOIDING:
            std::cout << "Avoiding obstacle" << std::endl;
            break;

        case RobotState::LOW_BATTERY:
            std::cout << "Warning: Low battery" << std::endl;
            break;

        case RobotState::STOPPED:
            std::cout << "Robot stopped" << std::endl;
            break;

        default:
            std::cout << "Unknown state" << std::endl;
            break;
    }

    return 0;
}