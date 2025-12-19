
#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

// calcul de factorielle
unsigned int fact(unsigned int value);

// élévation à une puissance
int power(int value, unsigned int pow);

// permutation de deux entiers
void permutation(int *a, int *b);

// résolution d'une équation du second degré
void solve_equation(double a, double b, double c);

// test de nombre premier
void nbre_premier(unsigned int n);

// structure point
typedef struct {
    double abscisse;
    double ordonnee;
} point;

// distance entre deux points
double distance(point a, point b);

// permutation de deux entiers
void permutation(int *a, int *b);
void PERMUT(int *a, int *b);


#endif