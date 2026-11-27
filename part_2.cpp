//part 2

#include <iostream>
#include <cmath>

int main() {
    double a, b, c;

    std::cout << "Enter the length of the first side (a): ";
    std::cin >> a;

    std::cout << "Enter the length of the second side (b): ";
    std::cin >> b;

    c = std::sqrt(std::pow(a, 2) + std::pow(b, 2));

    std::cout << "The length of hypotenuse is " << c << std::endl;

    return 0;
}