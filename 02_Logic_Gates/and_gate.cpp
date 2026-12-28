#include <iostream>

int main() {
    // Change these values to 0 or 1 and try the program again.
    int A = 1;
    int B = 1;

    // Logical AND returns true only when both inputs are true.
    bool Y = (A != 0) && (B != 0);

    std::cout << "AND Gate Demonstration" << '\n';
    std::cout << "Input A = " << A << '\n';
    std::cout << "Input B = " << B << '\n';
    std::cout << "Output Y = " << Y << '\n';

    return 0;
}

/*
    LOGICAL OPERATORS

    &&  Logical AND: true when both conditions are true.
    ||  Logical OR : true when at least one condition is true.
    !   Logical NOT: reverses true and false.

    BITWISE OPERATORS (for integer operands)

    &   Bitwise AND
    |   Bitwise OR
    ^   Bitwise XOR
    ~   Bitwise NOT

    Remember:
    Logical operators work with conditions.
    Bitwise operators work on the individual bits of integer values.

    Try changing A and B to 0 or 1 and observe the output.
*/
