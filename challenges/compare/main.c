/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    char chaine1[100];
    char chaine2[100];

    printf("Entrez la premiere chaine: ");
    scanf("%99[^\n]", chaine1);

    getchar();
    printf("Entrez la deuxieme chaine: ");
    scanf("%99[^\n]", chaine2);

    if (strcmp(chaine1, chaine2) == 0) {
        printf("Les chaines sont egales.\n");
    } else {
        printf("Les chaines sont differentes.\n");
    }

    return 0;
}
