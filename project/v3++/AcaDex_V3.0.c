
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure contenant les informations d'un étudiant.
struct id_etudiant {
    char nom[50];
    char postnom[50];
    char prenom[50];
    char matricule[50];
    int age;
};

// Fonction permettant d'inscrire plusieurs étudiants.
void inscription_etudiant(struct id_etudiant *etudiant) {

    int nb_etudiant;
    int compt_inscription;

    printf("\n\n                    FICHE D'INSCRIPTION                 \n");
    printf("\n____________________________________________________________\n");
    printf("\nEntrez le nombre d'étudiants à inscrire: ");
    scanf("%d", &nb_etudiant);

    // Vérification du nombre d'étudiants à inscrire.
    while (1) {
        if (nb_etudiant < 1 || nb_etudiant == "") {

            printf("\nVous avez entré soit un nombre inferieur à 1 soit une lettre.\n");

            // Nettoyage du reste de la saisie.
            while (getchar() != '\n');

            printf("\nEntrez le nombre d'étudiants à inscrire: ");
            scanf("%d", &nb_etudiant);
            continue;
        }

        break;
    }

    // Saisie des informations de chaque étudiant.
    for (compt_inscription = 1;
         compt_inscription <= nb_etudiant;
         compt_inscription++) {

        struct id_etudiant inscription;

        printf("=========================================================\n");

        printf("\nNom: ");
        scanf("%49s", inscription.nom);

        printf("\nPostnom: ");
        scanf("%49s", inscription.postnom);

        printf("\nPrenom: ");
        scanf("%49s", inscription.prenom);

        printf("\nAge: ");
        scanf("%d", &inscription.age);

        printf("\nMatricule: ");
        scanf("%49s", inscription.matricule);

        // Enregistrement de l'étudiant dans le tableau.
        etudiant[compt_inscription] = inscription;
    }

    printf("\n\n");

    // Affichage de l'en-tête du tableau.
    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
    printf("        | %-15s | %-15s | %-15s | %3s | %-15s |\n",
           "NOM", "POSTNOM", "PRENOM", "AGE", "MATRICULE");
    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");

    // Affichage des étudiants inscrits.
    for (compt_inscription = 1;
         compt_inscription <= nb_etudiant;
         compt_inscription++) {

        printf("        | %-15s | %-15s | %-15s | %3d | %-15s |\n",
               etudiant[compt_inscription].nom,
               etudiant[compt_inscription].postnom,
               etudiant[compt_inscription].prenom,
               etudiant[compt_inscription].age,
               etudiant[compt_inscription].matricule);

        printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
    }
}

// Fonction destinée à rechercher un étudiant.
void recherche_etudiant(struct id_etudiant *etudiant, int nb_etudiant) {

}

// Fonction destinée à contacter l'administration.
void contacter_administration() {

}

int main() {

    int nb_menu;
    int compt_inscription;

    // Tableau pouvant contenir au maximum 1000 étudiants.
    struct id_etudiant etudiant[1000];

    // Affichage répété du menu principal.
    do {
        printf("\n\n1. Inscrire un étudiant\n"
               "2. Rechercher un étudiant\n"
               "3. Contacter l'administration\n"
               "4. Afficher la liste des étudiants inscrits\n"
               "5. Quitter le programme\n"
               "\n\nEntrez un choix: ");

        scanf("%d", &nb_menu);

        // Exécution de la fonctionnalité correspondant au choix.
        switch (nb_menu) {

            case 1:
                inscription_etudiant(etudiant);
                break;

            case 2:
                printf("\nCette fonctionnalité n'est pas encore disponible.\n");
                break;

            case 3:
                printf("\nCette fonctionnalité n'est pas encore disponible.\n");
                break;

            case 4:
                printf("\nCette fonctionnalité n'est pas encore disponible.\n");
                break;

            case 5:
                printf("\nFin ......\n");
                break;

            default:
                while (1) {
                    if (nb_menu < 1 || nb_menu == "") {

                        printf("\nVous avez entré soit un nombre inferieur à 1 soit une lettre.\n");

                        while (getchar() != '\n');

                        printf("\n\n1. Inscrire un étudiant\n"
                               "2. Rechercher un étudiant\n"
                               "3. Contacter l'administration\n"
                               "4. Afficher la liste des étudiants inscrits\n"
                               "5. Quitter le programme\n"
                               "\n\nEntrez un choix: ");

                        scanf("%d", &nb_menu);
                        continue;
                    }

                    break;
                }
        }

    } while (nb_menu != 5);

    return 0;
}
