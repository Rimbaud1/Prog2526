#include <iostream>

char minuscule(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A');
    }
    return c;
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <caractere>" << std::endl;
        return 1;
    }
    char c = argv[1][0];
    std::cout << minuscule(c) << std::endl;
    return 0;
}