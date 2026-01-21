#ifndef OPERATION_H
#define OPERATION_H

struct Operation {
public:
    float num1;
    float num2;
    char opChar;
    float result;
    bool isValid;

    void print() const;
};

#endif