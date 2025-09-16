#include <iostream>

int main() {
    int n;
    std::cout << "Entrez un chiffre entre 1 et 9 : ";
    std::cin >> n;

    if (n >= 1 && n <= 9) {
        std::cout << "Table de multiplication de " << n << " :" << std::endl;
        for (int i = 1; i <= 10; ++i) {
            std::cout << n << " x " << i << " = " << (n * i) << std::endl;
        }
    } else {
        std::cout << "Erreur : Le chiffre doit etre entre 1 et 9." << std::endl;
    }

    return 0;
}
