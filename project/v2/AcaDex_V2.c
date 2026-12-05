
#include <stdio.h>
#include <stdlib.h>

// Structure contenant les informations d'un étudiant.
struct id_etudiant {
    char nom[50];
    char postnom[50];
    char prenom[50];
    char matricule[50];
    int age;
};

int main()
{
    printf("\t--------------------Fiche d'inscription-------------------\n");

    int nb_etudiant;
    int compt_inscription;

    // Saisie du nombre d'étudiants à inscrire.
    printf("Entrez le nombre d'étudiants à inscrire: ");
    scanf("%d", &nb_etudiant);

    // Création d'un tableau selon le nombre d'étudiants demandé.
    struct id_etudiant etudiant[nb_etudiant];

    // Saisie des informations de chaque étudiant.
    for (compt_inscription = 0;
         compt_inscription < nb_etudiant;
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

        // Enregistrement des informations dans le tableau.
        etudiant[compt_inscription] = inscription;
    }

    // Affichage de l'en-tête du tableau.
    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
    printf("        | %-15s | %-15s | %-15s | %3s | %-15s |\n",
           "NOM", "POSTNOM", "PRENOM", "AGE", "MATRICULE");
    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");

    // Affichage des étudiants enregistrés.
    for (compt_inscription = 0;
         compt_inscription < nb_etudiant;
         compt_inscription++) {

        printf("| %-15s | %-15s | %-15s | %5d | %-15s |\n",
               etudiant[compt_inscription].nom,
               etudiant[compt_inscription].postnom,
               etudiant[compt_inscription].prenom,
               etudiant[compt_inscription].age,
               etudiant[compt_inscription].matricule);
    }

    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");

    return 0;
}
