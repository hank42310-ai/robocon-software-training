#include <iostream>

enum class RobotState
{
    IDLE,
    MOVING
};

int main()
{
    RobotState state = RobotState::IDLE;

    char command;

    while (true)
    {
        std::cout << "Enter command (S/P/Q): ";
        if (!(std::cin >> command))
        {
            break;
        }

        if (command == 'Q')
        {
            break;
        }

        switch (state)
        {
            case RobotState::IDLE:

                if (command == 'S')
                {
                    state = RobotState::MOVING;
                    std::cout << "Robot started." << std::endl;
                }
                else
                {
                    std::cout << "Waiting for start command."
                              << std::endl;
                }

                break;

            case RobotState::MOVING:

                if (command == 'P')
                {
                    state = RobotState::IDLE;
                    std::cout << "Robot paused." << std::endl;
                }
                else
                {
                    std::cout << "Robot is moving."
                              << std::endl;
                }

                break;
        }
    }

    return 0;
}