#include <iostream>
#include <string>

int main() {
    double num1, num2;
    std::string op;

    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter operator (+, -, *, /): ";
    std::cin >> op;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    double result;

    if (op == "+") {
        result = num1 + num2;
    } else if (op == "-") {
        result = num1 - num2;
    } else if (op == "*") {
        result = num1 * num2;
    } else if (op == "/") {
        if (num2 != 0)
            result = num1 / num2;
        else {
            std::cout << "Error: cannot divide by zero!" << std::endl;
            return 1;
        }
    } else {
        std::cout << "Invalid operator!" << std::endl;
        return 1;
    }

    std::cout << "Result: " << result << std::endl;

    return 0;
}
