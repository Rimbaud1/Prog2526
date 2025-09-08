#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 100
#define MAX_TRIES 10

int main() {
    char secret[MAX_LEN];
    char display[MAX_LEN];
    char guess;
    int tries = 0;
    int found = 0;
    int len, i;

    // Saisie du mot caché
    printf("Entrez le mot a deviner (sans espaces): ");
    scanf("%s", secret);

    len = strlen(secret);

    // Initialisation de l'affichage
    for (i = 0; i < len; i++) {
        display[i] = '_';
    }
    display[len] = '\0';

    // Nettoyage du buffer clavier
    while (getchar() != '\n');

    // Boucle principale du jeu
    while (tries < MAX_TRIES && !found) {
        printf("\nMot: %s\n", display);
        printf("Tentatives restantes: %d\n", MAX_TRIES - tries);
        printf("Proposez une lettre: ");
        guess = getchar();
        while (getchar() != '\n'); // Nettoyage du buffer

        guess = toupper(guess);

        int correct = 0;
        for (i = 0; i < len; i++) {
            if (toupper(secret[i]) == guess && display[i] == '_') {
                display[i] = secret[i];
                correct = 1;
            }
        }

        if (!correct) {
            tries++;
            printf("Lettre incorrecte!\n");
        } else {
            printf("Bonne lettre!\n");
        }

        // Vérification si le mot est trouvé
        found = 1;
        for (i = 0; i < len; i++) {
            if (display[i] == '_') {
                found = 0;
                break;
            }
        }
    }

    if (found) {
        printf("\nBravo! Vous avez trouvé le mot: %s\n", secret);
    } else {
        printf("\nPerdu! Le mot était: %s\n", secret);
    }

    return 0;
}
