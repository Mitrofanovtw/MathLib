#include <iostream>
#include "MathLib.h"

int main() {
    double a = 9;
    double b = 3;

    std::cout << "add: " << add(a, b) << std::endl;
    std::cout << "mul: " << mul(a, b) << std::endl;
    std::cout << "pow_n: " << pow_n(a, 2) << std::endl;
    std::cout << "root_n: " << root_n(a, 2) << std::endl;

    return 0;
}
