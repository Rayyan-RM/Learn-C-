#include <iostream>

int main() {
    std::cout << "FOR LOOP" << '\n';

    for (int count = 1; count <= 3; count++) {
        std::cout << "Test number: " << count << '\n';
    }

    std::cout << "\nWHILE LOOP" << '\n';

    int number = 1;
    while (number <= 3) {
        std::cout << "Number: " << number << '\n';
        number++;
    }

    std::cout << "\nDO-WHILE LOOP" << '\n';

    int attempt = 1;
    do {
        std::cout << "Running test: " << attempt << '\n';
        attempt++;
    } while (attempt <= 3);

    return 0;
}

/*
    for
        A good choice when the number of repetitions is known.

    while
        Checks the condition before each repetition. It may run
        zero times if the condition is false at the beginning.

    do-while
        Runs the body first, then checks the condition. It always
        runs at least once.

    break
        Stops the loop immediately.

    continue
        Skips the rest of the current iteration and moves on.

    Remember to update the loop variable when needed. Otherwise,
    a loop may never finish.
*/
