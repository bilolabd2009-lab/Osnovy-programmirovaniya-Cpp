#include <iostream>
#include <iomanip>

using Operation = double (*)(double, double);

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

Operation selectOperation(int mode) {
    Operation operations[4] = {add, subtract, multiply, divide};
    if (mode < 1 || mode > 4) {
        return nullptr;
    }
    return operations[mode - 1];
}

double calculate(double a, double b, Operation op) {
    return op(a, b);
}

int main() {
    double history[10]{};
    int historyCount = 0;

    std::cout << "1 - Addition\n"
              << "2 - Subtraction\n"
              << "3 - Multiplication\n"
              << "4 - Division\n"
              << "5 - History\n"
              << "0 - Exit\n";
    std::cout << std::fixed << std::setprecision(2);

    int mode{};
    while (std::cin >> mode) {
        if (mode == 0) {
            std::cout << "Bye\n";
            return 0;
        }

        if (mode == 5) {
            if (historyCount == 0) {
                std::cout << "Empty\n";
            } else {
                const double* p = history;
                const double* end = history + historyCount;
                std::cout << *p;
                for (++p; p != end; ++p) {
                    std::cout << ' ' << *p;
                }
                std::cout << '\n';
            }
            continue;
        }

        Operation op = selectOperation(mode);
        if (op == nullptr) {
            std::cout << "Invalid command\n";
            continue;
        }

        double a{}, b{};
        if (!(std::cin >> a >> b)) {
            break;
        }

        if (op == divide && b == 0.0) {
            std::cout << "Division by zero\n";
            continue;
        }

        double result = calculate(a, b, op);
        if (result == 0.0) {
            result = 0.0; // убираем -0.00 (например, 0 * -4)
        }
        std::cout << "Result: " << result << '\n';

        if (historyCount < 10) {
            history[historyCount] = result;
            ++historyCount;
        }
    }
    return 0;
}
