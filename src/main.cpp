#include <iostream>
#include "calculator.h"

int main() {
    int a = 20;
    int b = 10;

    int sum = add(a, b);
    int difference = subtract(a, b);
    int product = multiply(a, b);
    int quotient = divide(a, b);

    std::cout << "Sum: " << sum << '\n';
    std::cout << "Difference: " << difference << '\n';
    std::cout << "Product: " << product << '\n';
    std::cout << "Quotient: " << quotient << '\n';

    return 0;
}
