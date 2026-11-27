#include <iostream>
#include <cmath>
#include <numbers>

int main() {
    double degrees =0;
    double radians = 0;

    std::cout << "Enter an angle in degrees: ";
    std::cin >> degrees;

    radians = degrees * std::numbers::pi / 180;

    double sine = std::sin(radians);
    double cosine = std::cos(radians);
    double tangent = std::tan(radians);

    std::cout << "Sinus is " << sine << std::endl;
    std::cout << "Cosin is " << cosine << std::endl;
    std::cout << "Tangent is " << tangent << std::endl;

    return 0;
}