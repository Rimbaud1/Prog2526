#include <iostream>

// Calcul de n! en itératif avec une boucle for
unsigned long long factorielle_for(int n) {
    unsigned long long resultat = 1;
    for (int i = 1; i <= n; ++i) {
        resultat *= i;
    }
    return resultat;
}

// Calcul de n! en itératif avec une boucle while
unsigned long long factorielle_while(int n) {
    unsigned long long resultat = 1;
    int i = 1;
    while (i <= n) {
        resultat *= i;
        ++i;
    }
    return resultat;
}

// Calcul de n! en récursif
unsigned long long factorielle_rec(int n) {
    if (n <= 1)
        return 1;
    else
        return n * factorielle_rec(n - 1);
}

int main() {
    int n;
    std::cout << "Entrez un entier n: ";
    std::cin >> n;

    std::cout << "Factorielle (for): " << factorielle_for(n) << std::endl;
    std::cout << "Factorielle (while): " << factorielle_while(n) << std::endl;
    std::cout << "Factorielle (recursif): " << factorielle_rec(n) << std::endl;

    return 0;
}