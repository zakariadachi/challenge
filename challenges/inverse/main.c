/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

// Fonction qui inverse une chaîne et l'affiche
void inverserChaine(char str[]) {
    int longueur = strlen(str);
    for(int i = longueur - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
}

int main() {
    char str[100];

    printf("Entrez une chaîne de caractères : ");
    scanf("%s", str);  // ou fgets pour gérer les espaces

    printf("La chaîne inversée est : ");
    inverserChaine(str);  // Appel de la fonction

    return 0;
}