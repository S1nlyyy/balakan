#include <iostream>
#include "Calculator.h"

int main() {
    Calculator calc;
    int choice;

    while (true) {
        std::cout << "\n1. Calculate\n2. History\n3. Clear History\n4. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 4) break;

        switch (choice) {
        case 1: {
            Operation op;
            std::cout << "Enter num1 and  num2: ";
            std::cin >> op.num1 >> op.opChar >> op.num2;
            op.isValid = true;

            if (op.opChar == '+') op.result = calc.add(op.num1, op.num2);
            else if (op.opChar == '-') op.result = calc.subtract(op.num1, op.num2);
            else if (op.opChar == '*') op.result = calc.multiply(op.num1, op.num2);
            else if (op.opChar == '/') op.result = calc.divide(op.num1, op.num2, op.isValid);
            else if (op.opChar == '^') op.result = calc.power(op.num1, op.num2);
            else op.isValid = false;

            if (op.isValid) {
                std::cout << "Result: " << op.result << std::endl;
                calc.history.add(op);
            }
            break;
        }
        case 2:
            calc.showHistory();
            break;
        case 3:
            calc.history.clear();
            std::cout << "History cleared." << std::endl;
            break;
        }
    }
    return 0;
}