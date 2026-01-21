#ifndef CALCULATOR_H
#define CALCULATOR_H

#include "HistoryArray.h"

class Calculator {
public:
    HistoryArray history; // Публичное поле истории

    float add(float a, float b);
    float subtract(float a, float b);
    float multiply(float a, float b);
    float divide(float a, float b, bool& success);
    float power(float a, float b);
    long long factorial(int n);

    void showHistory() const;
};

#endif