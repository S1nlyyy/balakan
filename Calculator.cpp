#include "Calculator.h"
#include <iostream>
#include <cmath>

float Calculator::add(float a, float b) { return a + b; }
float Calculator::subtract(float a, float b) { return a - b; }
float Calculator::multiply(float a, float b) { return a * b; }
float Calculator::power(float a, float b) { return pow(a, b); }

float Calculator::divide(float a, float b, bool& success) {
    if (b == 0) {
        std::cout << "Error: Division by zero!" << std::endl;
        success = false;
        return 0;
    }
    return a / b;
}

long long Calculator::factorial(int n) {
    if (n < 0) return -1;
    long long res = 1;
    for (int i = 2; i <= n; i++) res *= i;
    return res;
}

void Calculator::showHistory() const {
    if (history.m_length == 0) {
        std::cout << "History is empty." << std::endl;
        return;
    }
    std::cout << "--- History ---" << std::endl;
    for (int i = 0; i < history.m_length; i++) {
        history.m_data[i].print();
    }
}