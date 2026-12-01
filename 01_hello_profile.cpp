#include <iomanip>
#include <iostream>

int main() {
    int rollNumber{};
    double targetScore{};

    if (!(std::cin >> rollNumber >> targetScore)) {
        return 1;
    }

    std::cout << "Roll Number: " << rollNumber << " | Target Score: "
              << std::fixed << std::setprecision(1) << targetScore << "%\n";
    return 0;
}
