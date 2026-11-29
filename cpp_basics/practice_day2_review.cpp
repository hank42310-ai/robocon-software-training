#include <iostream>
int main()
{
    double distance;
    double speed;
    double time;
    double time_minutes;
    std::cout << "=== Robot Travel Time Calculator ===" << std::endl;
    std::cout << "Enter distance (m):";
    std::cin >> distance;
    std::cout << "Enter speed (m/s):";
    std::cin >> speed;
    time = distance / speed;
    time_minutes = time / 60;
    std::cout << "Travel time:" << time << "seconds" << std::endl;
    std::cout << "Travel time:" << time_minutes << "minutes" << std::endl;

    return 0;
}