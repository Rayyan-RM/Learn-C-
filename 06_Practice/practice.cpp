#include <iostream>

int main() {
    int choice;

    std::cout << "C++ Mini Practice Menu" << '\n';
    std::cout << "1. Add two numbers" << '\n';
    std::cout << "2. Check whether a number is even or odd" << '\n';
    std::cout << "Choose an option: ";
    std::cin >> choice;

    if (choice == 1) {
        double first;
        double second;

        std::cout << "Enter the first number: ";
        std::cin >> first;

        std::cout << "Enter the second number: ";
        std::cin >> second;

        std::cout << "Result: " << first + second << '\n';
    } else if (choice == 2) {
        int value;

        std::cout << "Enter a whole number: ";
        std::cin >> value;

        if (value % 2 == 0) {
            std::cout << value << " is even." << '\n';
        } else {
            std::cout << value << " is odd." << '\n';
        }
    } else {
        std::cout << "That option is not available yet." << '\n';
    }

    return 0;
}
