/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>


typedef struct {
    char nom[50];
    char telephone[20];
    char email[50];
} Contact;

Contact carnet[100];
int nbContacts = 0;

void ajouterContact() {
    if (nbContacts >= 100) {
        printf("Carnet plein !\n");
        return;
    }

    printf("Nom: ");
    scanf(" %[^\n]", carnet[nbContacts].nom);

    printf("Telephone: ");
    scanf(" %[^\n]", carnet[nbContacts].telephone);

    printf("Email: ");
    scanf(" %[^\n]", carnet[nbContacts].email);

    nbContacts++;
    printf("Contact ajoute avec succes.\n");
}

void afficherContacts() {
    if (nbContacts == 0) {
        printf("Aucun contact.\n");
        return;
    }

    printf("\n--- Liste des contacts ---\n");
    for (int i = 0; i < nbContacts; i++) {
        printf("%d) Nom: %s | Tel: %s | Email: %s\n",
               i + 1, carnet[i].nom, carnet[i].telephone, carnet[i].email);
    }
}

void rechercherContact() {
    char nom[50];
    printf("Entrez le nom a rechercher: ");
    scanf(" %[^\n]", nom);

    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(carnet[i].nom, nom) == 0) {
            printf("Trouve: Nom: %s | Tel: %s | Email: %s\n",
                   carnet[i].nom, carnet[i].telephone, carnet[i].email);
            return;
        }
    }
    printf("Contact non trouve.\n");
}

void modifierContact() {
    char nom[50];
    printf("Entrez le nom du contact a modifier: ");
    scanf(" %[^\n]", nom);

    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(carnet[i].nom, nom) == 0) {
            printf("Nouveau telephone: ");
            scanf(" %[^\n]", carnet[i].telephone);
            printf("Nouveau email: ");
            scanf(" %[^\n]", carnet[i].email);
            printf("Contact modifie avec succes.\n");
            return;
        }
    }
    printf("Contact non trouve.\n");
}

void supprimerContact() {
    char nom[50];
    printf("Entrez le nom du contact a supprimer: ");
    scanf(" %[^\n]", nom);

    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(carnet[i].nom, nom) == 0) {
            for (int j = i; j < nbContacts - 1; j++) {
                carnet[j] = carnet[j + 1];
            }
            nbContacts--;
            printf("Contact supprime avec succes.\n");
            return;
        }
    }
    printf("Contact non trouve.\n");
}

// ====== Main ======
int main() {
    int choix;

    while (1) { // boucle infinie
        printf("\n--- Menu Carnet de Contacts ---\n");
        printf("1. Ajouter un contact\n");
        printf("2. Afficher tous les contacts\n");
        printf("3. Rechercher un contact\n");
        printf("4. Modifier un contact\n");
        printf("5. Supprimer un contact\n");
        printf("0. Quitter\n");
        printf("Votre choix: ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouterContact(); break;
            case 2: afficherContacts(); break;
            case 3: rechercherContact(); break;
            case 4: modifierContact(); break;
            case 5: supprimerContact(); break;
            case 0: printf("Au revoir!\n"); return 0;
            default: printf("Choix invalide.\n");
        }
    }

    return 0;
}

