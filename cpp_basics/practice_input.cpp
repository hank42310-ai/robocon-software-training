#include <iostream>
int main()
{
   int wheels;
   double speed;
   int battery;
   std::cout << "Enter number of wheels: ";
   std::cin >> wheels;
   std::cout << "Enter current speed:";
   std::cin >> speed;
   std::cout << "Enter battery level:";
   std::cin >> battery;
   std::cout << "Robot Status" << std::endl;
   std::cout << "Number of wheels:" << wheels << std::endl;
   std::cout << "Current speed:" << speed << "m/s" <<std::endl;
   std::cout << "Battery level:" << battery << "%" <<std::endl;

   return 0;
   

}