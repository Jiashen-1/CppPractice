#include <cstdint>
#include <string>
#include <iostream>

int main() {
    std::string p1{};
    uint16_t p1a{0};
    std::cout << "Enter the name of person #1: ";
    std::getline(std::cin >> std::ws, p1);
    std::cout << "Enter the age of " << p1 << ": ";
    std::cin >> p1a;

    std::string p2{};
    uint16_t p2a{0};
    std::cout << "Enter the name of person #2: ";
    std::getline(std::cin >> std::ws, p2);
    std::cout << "Enter the age of " << p2 << ": ";
    std::cin >> p2a;

    if (p1a > p2a) {
        std::cout << p1 << " (age " << p1a << ") is older than " << p2 << " (age " << p2a << ").\n";
    } else {
        std::cout << p2 << " (age " << p2a << ") is older than " << p1 << " (age " << p1a << ").\n";
    }
}
