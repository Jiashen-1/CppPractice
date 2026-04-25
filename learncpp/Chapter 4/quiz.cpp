#include <iostream>

int main()
{
    double a{};
    double b{};
    char opr{};

    std::cout << "Enter a double value: ";
    std::cin >> a;
    std::cout << "Enter a double value: ";
    std::cin >> b;
    std::cout << "Enter +, -, *, or /: ";
    std::cin >> opr;

    double result{0};

    if (opr == '+') {
        result = a + b;
    } else if (opr == '-') {
        result = a - b;
    } else if (opr == '*') {
        result = a*b;
    } else if (opr == '/') {
        result = a/b;
    } else {
        return 0;
    }

    std::cout << a << " " << opr << " " << b << " is " << result << "\n";

    return 0;
}
