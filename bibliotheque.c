#include "bibliotheque.h"
#include <stdio.h>
#include <math.h>

// factorielle
unsigned int fact(unsigned int value) {
    unsigned int result = 1;
    for (unsigned int i = 2; i <= value; i++) {
        result *= i;
    }
    return result;
}

// puissance
int power(int value, unsigned int pow) {
    int accumulator = 1;
    for (unsigned int i = 0; i < pow; i++) {
        accumulator *= value;
    }
    return accumulator;
}

// permutation
void permutation(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// équation du second degré
void solve_equation(double a, double b, double c) {
    if (a == 0.0) {
        printf("Ce n'est pas une équation du second degré\n");
        return;
    }

    double delta = b * b - 4 * a * c;

    if (delta < 0.0) {
        printf("Pas de solution réelle\n");
    } 
    else if (fabs(delta) < 1e-9) {   // meilleure comparaison
        double x = -b / (2 * a);
        printf("Solution double : x = %lf\n", x);
    } 
    else {
        double x1 = (-b - sqrt(delta)) / (2 * a);
        double x2 = (-b + sqrt(delta)) / (2 * a);
        printf("Deux solutions : x1 = %lf et x2 = %lf\n", x1, x2);
    }
}

// nombre premier
void nbre_premier(unsigned int n) {
    if (n < 2) {
        printf("%u n'est pas un nombre premier\n", n);
        return;
    }

    for (unsigned int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            printf("%u n'est pas un nombre premier\n", n);
            return;
        }
    }
    printf("%u est un nombre premier\n", n);
}

// distance entre deux points
double distance(point a, point b) {
    return sqrt(
        (a.abscisse - b.abscisse) * (a.abscisse - b.abscisse) +
        (a.ordonnee - b.ordonnee) * (a.ordonnee - b.ordonnee)
    );
}

