#include <iostream>

int main() {
    double x{};
    double y{};
    char op{};

    if (!(std::cin >> x >> y >> op)) {
        return 1;
    }

    switch (op) {
        case '+':
            std::cout << "Result: " << x + y << '\n';
            break;
        case '-':
            std::cout << "Result: " << x - y << '\n';
            break;
        case '*':
            std::cout << "Result: " << x * y << '\n';
            break;
        case '/':
            if (y == 0.0) {
                std::cout << "Error: Division by zero\n";
            } else {
                std::cout << "Result: " << x / y << '\n';
            }
            break;
        default:
            std::cout << "Error: Invalid operator\n";
            return 1;
    }

    return 0;
}
