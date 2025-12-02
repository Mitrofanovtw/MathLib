#include "pch.h"
#include <iostream>
#include "MathLib.h"


double add(double a, double b) {
    return a + b;
}

double mul(double a, double b) {
    return a * b;
}

double pow_n(double a, int n) {
    return std::pow(a, n);
}

double root_n(double a, int n) {
    return std::pow(a, 1.0 / n);
}
