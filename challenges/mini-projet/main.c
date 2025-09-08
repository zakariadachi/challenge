#include <stdio.h>
#include <string.h>

int main() {
    int bookCount = 100;
    int size = 50;
    char titres[bookCount][size];
    char auteurs[bookCount][size];
    float prix[bookCount];
    int quantite[bookCount];
    int nbLivres = 0;
    int choix;
    int i, trouve;
    char titreRecherche[size];
    int nouvelleQuantite;

    while (1) {
        printf("\n--- Gestion de Stock bibliotheque ---\n");
        printf("1. Ajouter un livre\n");
        printf("2. Afficher tous les livres\n");
        printf("3. Rechercher un livre par titre\n");
        printf("4. Mettre à jour la quantité d'un livre\n");
        printf("5. Supprimer un livre\n");
        printf("6. Afficher le nombre total de livres\n");
        printf("7. Quitter\n");
        printf("Votre choix : ");
        
        if (scanf("%d", &choix) != 1) {
            while (getchar() != '\n'); // Clear the buffer
            printf("Entrée invalide, veuillez entrer un nombre.\n");
            continue;
        }

        switch (choix) {
            case 1:
                if (nbLivres >= bookCount) {
                    printf("Stock plein, impossible d'ajouter plus de livres.\n");
                    break;
                }
                getchar();
                printf("Titre du livre : ");
                scanf("%[^\n]", titres[nbLivres]);
                getchar();
                printf("Auteur du livre : ");
                scanf("%[^\n]", auteurs[nbLivres]);
                getchar();
                printf("Prix du livre : ");
                scanf("%f", &prix[nbLivres]);
                printf("Quantité en stock : ");
                scanf("%d", &quantite[nbLivres]);
                nbLivres++;
                printf("Livre ajouté avec succès.\n");
                break;

            case 2:
                if (nbLivres == 0) {
                    printf("Aucun livre en stock.\n");
                    break;
                }
                printf("\n--- Liste des livres ---\n");
                for (i = 0; i < nbLivres; i++) {
                    printf("Livre %d:\n", i + 1);
                    printf("Titre : %s\n", titres[i]);
                    printf("Auteur : %s\n", auteurs[i]);
                    printf("Prix : %.2f\n", prix[i]);
                    printf("Quantité : %d\n\n", quantite[i]);
                }
                break;

            case 3:
                getchar();
                printf("Entrez le titre du livre à rechercher : ");
                scanf("%[^\n]", titreRecherche);
                getchar();
                trouve = 0;
                for (i = 0; i < nbLivres; i++) {
                    if (strcmp(titres[i], titreRecherche) == 0) {
                        printf("Livre trouvé:\n");
                        printf("Titre : %s\n", titres[i]);
                        printf("Auteur : %s\n", auteurs[i]);
                        printf("Prix : %.2f\n", prix[i]);
                        printf("Quantité : %d\n", quantite[i]);
                        trouve = 1;
                        break;
                    }
                }
                if (!trouve) {
                    printf("Livre non trouvé.\n");
                }
                break;

            case 4:
                getchar();
                printf("Entrez le titre du livre à mettre à jour : ");
                scanf("%[^\n]", titreRecherche);
                getchar();
                trouve = 0;
                for (i = 0; i < nbLivres; i++) {
                    if (strcmp(titres[i], titreRecherche) == 0) {
                        printf("Quantité actuelle : %d\n", quantite[i]);
                        printf("Nouvelle quantité : ");
                        scanf("%d", &nouvelleQuantite);
                        quantite[i] = nouvelleQuantite;
                        printf("Quantité mise à jour.\n");
                        trouve = 1;
                        break;
                    }
                }
                if (!trouve) {
                    printf("Livre non trouvé.\n");
                }
                break;

            case 5:
                getchar();
                printf("Entrez le titre du livre à supprimer : ");
                scanf("%[^\n]", titreRecherche);
                getchar();
                trouve = 0;
                for (i = 0; i < nbLivres; i++) {
                    if (strcmp(titres[i], titreRecherche) == 0) {
                        // Décaler à gauche
                        for (int j = i; j < nbLivres - 1; j++) {
                            strcpy(titres[j], titres[j + 1]);
                            strcpy(auteurs[j], auteurs[j + 1]);
                            prix[j] = prix[j + 1];
                            quantite[j] = quantite[j + 1];
                        }
                        nbLivres--;
                        printf("Livre supprimé.\n");
                        trouve = 1;
                        break;
                    }
                }
                if (!trouve) {
                    printf("Livre non trouvé.\n");
                }
                break;

            case 6:
                {
                    int total = 0;
                    for (i = 0; i < nbLivres; i++) {
                        total += quantite[i];
                    }
                    printf("Nombre total de livres en stock : %d\n", total);
                }
                break;
                
            case 7:
                printf("Au revoir!\n");
                return 0;
                
            default:
                printf("Choix invalide.\n");
        }
    }
    
    return 0;
}
