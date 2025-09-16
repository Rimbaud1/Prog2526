#include <iostream>

// Using a constexpr function is a modern C++ alternative to macros.
// It's type-safe and allows for compile-time computation when possible.
constexpr int multiplier(int x, int y) {
    return x * y;
}

int main() {
    int a;
    int b;

    std::cout << "Entrez une valeur :" << std::endl;
    std::cin >> a;

    std::cout << "Entrez une autre valeur :" << std::endl;
    std::cin >> b;

    // The constexpr function works with runtime values.
    std::cout << multiplier(a + 1, b + 1) << std::endl;

    // Example of compile-time evaluation:
    // The result of multiplier(3, 4) can be computed by the compiler.
    const int compile_time_result = multiplier(3, 4);
    std::cout << "Resultat compile-time: " << compile_time_result << std::endl;


    return 0;
}
