#include <iostream>

int main() {
    int firstNumber;
    std::cout << "Enter the first number: ";
    std::cin >> firstNumber;
    int secondNumber;
    std::cout << "Enter the second number: ";
    std::cin >> secondNumber;
    int sum = firstNumber + secondNumber;
    std::cout << "The sum is: " << sum << std::endl;
    return 0;
}