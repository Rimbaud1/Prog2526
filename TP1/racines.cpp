#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    printf("Entrez les coefficients a, b, c (séparés par des espaces) : ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("Ce n'est pas une équation du second degré.\n");
        return 1;
    }

    double delta = b * b - 4 * a * c;

    if (delta > 0) {
        double x1 = (-b + sqrt(delta)) / (2 * a);
        double x2 = (-b - sqrt(delta)) / (2 * a);
        printf("Deux racines réelles : x1 = %lf, x2 = %lf\n", x1, x2);
    } else if (delta == 0) {
        double x = -b / (2 * a);
        printf("Une racine réelle double : x = %lf\n", x);
    } else {
        double realPart = -b / (2 * a);
        double imagPart = sqrt(-delta) / (2 * a);
        printf("Deux racines complexes : x1 = %lf + %lf i, x2 = %lf - %lf i\n", realPart, imagPart, realPart, imagPart);
    }

    return 0;
}