#include <iostream>
#include <cmath>

int main() {
    double number_1 = 0;
    double number_2 = 0;

    std::cout << "Enter the first decimal number: ";
    std::cin >> number_1;

    std::cout << "Enter the second decimal number: ";
    std::cin >> number_2;

    double ave = (number_1 + number_2) / 2;
    double difference = std::abs(number_1 - number_2);
    double larger = std::fmax(number_1, number_2);
    double smaller = std::fmin(number_1, number_2);

    std::cout << "Average is " << ave << std::endl;
    std::cout << "Absolute difference is " << difference << std::endl;
    std::cout << "Larger number is " << larger << std::endl;
    std::cout << "Smaller number is " << smaller << std::endl;

    return 0;
}