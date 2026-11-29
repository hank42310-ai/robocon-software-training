#include <iostream>
int main()
{
    double sensors[5] = {12.5, 8.2, 25.0, 4.5, 18.0};
    std::cout << "=== Robot Sensor Monitor ===" << std::endl;
    for (int i = 0; i < 5; i++)
    {
        if (sensors[i] < 10)
        {
            std::cout << "Sensor " << i + 1 << ": " << sensors[i] << " cm - " << "Warning - Obstacle detected!" << std::endl;
        }
        else
        {
            std::cout << "Sensor " << i + 1 << ": " << sensors[i] << " cm - " << "Safe" << std::endl;
        }
    }
}