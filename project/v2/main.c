#include<stdio.h>
#include<stdlib.h>

struct id_etudiant{

    char nom[50];
    char postnom[50];
    char prenom[50];
    char matricule[50];
    int  age;
};

int main()
{   printf("\t--------------------Fiched'inscription-------------------\n");

    int nb_etudiant;
    int compt_inscription;

    printf("Entrez le nombre d'étudiants à inscrire: ");
    scanf("%d", &nb_etudiant);

    struct id_etudiant etudiant[nb_etudiant];

    for(compt_inscription = 1; compt_inscription <= nb_etudiant; compt_inscription++){

        struct id_etudiant inscription;
        printf("=========================================================\n");

        printf("\nNom: ");
        scanf("%s", inscription.nom);
        printf("\nPostnom: ");
        scanf("%s", inscription.postnom);
        printf("\nPrenom: ");
        scanf("%s", inscription.prenom);
        printf("\nAge: ");
        scanf("%d", &inscription.age);
        printf("\nMatricule: ");
        scanf("%s", inscription.matricule);

        etudiant[compt_inscription] = inscription;

    }

    printf("\n\n");

    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
    printf("        | %-15s | %-15s | %-15s | %3s | %-15s |\n", "NOM", "POSTNOM", "PRENOM", "AGE", "MATRICULE");
    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");


    for(compt_inscription = 1; compt_inscription <= nb_etudiant; compt_inscription ++){

        struct id_etudiant inscription;
        printf("        | %-15s | %-15s | %-15s | %3d | %-15s |\n",
                etudiant[compt_inscription].nom,
                etudiant[compt_inscription].postnom,
                etudiant[compt_inscription].prenom,
                etudiant[compt_inscription].age,
                etudiant[compt_inscription].matricule);
    }

    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");

    return 0;
}
