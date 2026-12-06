
#include <iostream>
#include <cassert>
#include "calculator.h"

int main() {

    // Addition tests
    assert(add(10, 5) == 15);
    assert(add(-10, 5) == -5);
    assert(add(0, 0) == 0);

    // Subtraction tests
    assert(subtract(10, 5) == 5);
    assert(subtract(5, 5) == 0);

    // Multiplication tests
    assert(multiply(10, 5) == 50);
    assert(multiply(-4, 5) == -20);
    assert(multiply(0, 100) == 0);

    // Division tests
    assert(divide(10, 5) == 2);
    assert(divide(-10, 2) == -5);

    std::cout << "All calculator tests passed!\n";

    return 0;
}

