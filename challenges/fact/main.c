/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Fonction qui calcule la factorielle
int factorielle(int n) {
    int resultat = 1;
    for (int i = 1; i <= n; i++) {
        resultat = resultat * i;
    }
    return resultat;
}

int main() {
    int nombre;

    printf("Entrez un entier positif: ");
    scanf("%d", &nombre);

    if (nombre < 0) {
        printf("Erreur: la factorielle n'existe pas pour les nombres negatifs.\n");
    } else {
        printf("La factorielle de %d est: %d\n", nombre, factorielle(nombre));
    }

    return 0;
}