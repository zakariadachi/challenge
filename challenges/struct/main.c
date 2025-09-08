/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Structure pour stocker les notes
struct Notes {
    int valeurs[5]; // tableau de 5 notes
};

// Structure pour stocker les infos de l'étudiant
struct Etudiant {
    char nom[30];
    char prenom[30];
    struct Notes notes; 
};

int main() {
    struct Etudiant etu;

    sprintf(etu.nom, "ziko");
    sprintf(etu.prenom, "dachi");

    etu.notes.valeurs[0] = 19;
    etu.notes.valeurs[1] = 16;
    etu.notes.valeurs[2] = 17;
    etu.notes.valeurs[3] = 18;
    etu.notes.valeurs[4] = 18;

    printf("Nom: %s\n", etu.nom);
    printf("Prenom: %s\n", etu.prenom);
    printf("Notes: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", etu.notes.valeurs[i]);
    }
    printf("\n");
    return 0;
}
