#include <stdio.h>
#include <stdlib.h>
#include "bibliotheque.c"

int main(void) {

    int result = power(2, 3);
    int first = 10, second = 20;

    printf("2^3 = %d\n", result);
    printf("6! = %u\n", fact(6));

    permutation(&first, &second);
    printf("Après permutation : first = %d | second = %d\n", first, second);

    PERMUT(&first, &second);
    printf("Après PERMUT : first = %d | second = %d\n", first, second);

    double a, b, c;
    printf("\nEquation ax^2 + bx + c = 0\n");
    printf("a : "); scanf("%lf", &a);
    printf("b : "); scanf("%lf", &b);
    printf("c : "); scanf("%lf", &c);
    solve_equation(a, b, c);

    unsigned int n;
    printf("\nEntrer un entier positif : ");
    scanf("%u", &n);
    nbre_premier(n);

    point p1, p2;
    printf("\nAbscisse p1 : "); scanf("%lf", &p1.abscisse);
    printf("Ordonnee p1 : "); scanf("%lf", &p1.ordonnee);
    printf("Abscisse p2 : "); scanf("%lf", &p2.abscisse);
    printf("Ordonnee p2 : "); scanf("%lf", &p2.ordonnee);

    printf("Distance = %lf\n", distance(p1, p2));

int q1,q2;
    printf("\nEntrer un nombre : ");
    scanf("%u", &q1);
        printf("\nEntrer un nombre : ");
    scanf("%u", &q2);
    printf("Avant permutation : a = %d, b = %d\n", q1, q2);
    PERMUT(&q1, &q2);
    printf("Après permutation : a = %d, b = %d\n", q1, q2);
    return EXIT_SUCCESS;
}


