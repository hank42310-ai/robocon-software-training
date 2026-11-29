#include <iostream>
#include <iomanip>
#include <algorithm>

struct PID
{
    double Kp;
    double Ki;
    double Kd;

    double integral;
    double previousError;
};

double calculatePID(PID &pid, double target,
                    double actual, double dt)
{
    double error = target - actual;

    pid.integral += error * dt;

    double derivative =
        (error - pid.previousError) / dt;

    double P = pid.Kp * error;
    double I = pid.Ki * pid.integral;
    double D = pid.Kd * derivative;

    double output = P + I + D;

    pid.previousError = error;

    return output;
}

int main()
{
    PID controller = {1.5, 0.8, 0.1, 0.0, 100.0};
    double target = 100.0;
    double actual = 0.0;
    double dt = 0.05;
    double tau = 0.8;
    double time = 0.0;

    std::cout << "PID Motor Speed Simulation"
              << std::endl;

    std::cout << std::fixed << std::setprecision(2);

    for (int i = 0; i < 200; i++)
    {
        double output =
            calculatePID(controller, target, actual, dt);

        if (output < 0.0)
        {
            output = 0.0;
        }
        else if (output > 250.0)
        {
            output = 250.0;
        }

        actual += (output - actual) * dt / tau;

        time += dt;

        std::cout << "Time: " << time
                  << " | Target: " << target
                  << " | Speed: " << actual
                  << " | Output: " << output
                  << std::endl;
    }

    return 0;
}