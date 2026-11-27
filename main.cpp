//part 1
#include <iostream>
#include <cmath>

int main() {
    double number;

    std::cout << "Enter a decimal number: ";
    std::cin >> number;

    std::cout << "Absolute value is " << abs(number) << std::endl;
    std::cout << "Rounded value is " << round(number) << std::endl;
    std::cout << "Ceiling value is " << ceil(number) << std::endl;
    std::cout << "Floor value is " << floor(number) << std::endl;

    return 0;
}


