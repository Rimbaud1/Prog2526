#include <iostream>
#include <iomanip>

int main() {
    // Header row with column numbers
    std::cout << std::setw(4) << "x | ";
    for (int i = 1; i <= 9; ++i) {
        std::cout << std::setw(4) << i;
    }
    std::cout << std::endl;

    // Separator line
    std::cout << "----|------------------------------------" << std::endl;

    // Table body
    for (int i = 1; i <= 9; ++i) {
        std::cout << std::setw(2) << i << " | ";
        for (int j = 1; j <= 9; ++j) {
            std::cout << std::setw(4) << i * j;
        }
        std::cout << std::endl;
    }

    return 0;
}
