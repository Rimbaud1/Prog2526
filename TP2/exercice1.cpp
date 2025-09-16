#include <iostream>

// The macro definition had a syntax error and was prone to operator precedence issues.
// It has been corrected to be syntactically valid and robust.
#define multiplier(x, y) ((x) * (y))

int main() {
    int a;
    int b;

    // Using std::cout, std::cin, and std::endl from the <iostream> header.
    std::cout << "Entrez une valeur :" << std::endl;
    // Using >> operator for input.
    std::cin >> a;

    std::cout << "Entrez une autre valeur :" << std::endl;
    std::cin >> b;

    // The expression a+1 and b+1 are passed to the macro.
    // With the corrected macro, this correctly calculates (a+1) * (b+1).
    std::cout << multiplier(a + 1, b + 1) << std::endl;

    return 0;
}
