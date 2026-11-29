#include <iostream>

double calculatePower(double voltage, double current)
{
    // 自己完成
    double power = voltage * current;
    return power;
}

double calculateEnergy(double voltage, double capacity)
{
    // 自己完成
    double energy = voltage * capacity;
    return energy;
}

double calculateRuntime(double energy, double power)
{
    // 自己完成
    double runtime = energy / power;
    return runtime;
}
int main()
{
    double voltage;
    double capacity;
    double current;
    std::cout << "=== Battery Energy Calculator ===" << std::endl;
    std::cout << "Enter voltage (V):";
    std::cin >> voltage;
    std::cout << "Enter capacity (Ah):";
    std::cin >> capacity;
    std::cout << "Enter current (A):";
    std::cin >> current;
    if (voltage > 0 && capacity > 0 && current > 0)
    {
        double power = calculatePower(voltage, current);
        double energy = calculateEnergy(voltage, capacity);
        double runtime = calculateRuntime(energy, power);
        std::cout << "Power: " << power << "W" << std::endl;
        std::cout << "Energy:" << energy << "Wh" << std::endl;
        std::cout << "Estimated runtime: " << runtime << "hours" << std::endl;
    }
    else
    {
        std::cout << "Invalid input" << std::endl;
    }
    return 0;
}