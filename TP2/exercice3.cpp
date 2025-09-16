#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cctype>
#include <map>

void analyze_file(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Erreur: Impossible d'ouvrir le fichier '" << filename << "'" << std::endl;
        return;
    }

    int line_count = 0;
    int word_count = 0;
    int letter_count = 0;
    std::map<char, int> letter_occurrences;

    std::string line;
    while (std::getline(file, line)) {
        line_count++;

        std::stringstream ss(line);
        std::string word;
        while (ss >> word) {
            word_count++;
            for (char c : word) {
                if (std::isalpha(c)) {
                    letter_count++;
                    letter_occurrences[std::tolower(c)]++;
                }
            }
        }
    }

    std::cout << "Analyse du fichier '" << filename << "' :" << std::endl;
    std::cout << "------------------------------------" << std::endl;
    std::cout << "Nombre de lignes : " << line_count << std::endl;
    std::cout << "Nombre de mots : " << word_count << std::endl;
    std::cout << "Nombre de lettres : " << letter_count << std::endl;
    std::cout << std::endl;
    std::cout << "Occurrences de chaque lettre :" << std::endl;
    std::cout << "-----------------------------" << std::endl;
    for (auto const& [key, val] : letter_occurrences) {
        std::cout << "'" << key << "' : " << val << std::endl;
    }
}

int main() {
    // The executable is run from the project root, so the path to the file is relative to it.
    analyze_file("TP2/texte.txt");
    return 0;
}
