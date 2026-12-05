#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct id_etudiant{

    char nom[50];
    char postnom[50];
    char prenom[50];
    char matricule[50];
    int  age;
};

typedef struct{
    int jour;
    int mois;
    int annee;
}Date;

void inscription_etudiant(struct id_etudiant *etudiant,Date *date_de_naisse, int *total_etudiant){

    int nb_etudiant;
    int compt_inscription;
    int choix_menu;
    int annee_actuelle = 2026;

    do{
        printf("\n\n1. Inscrire un étudiant\n"
               "2. Afficher la liste des étudiants déjà inscrits\n"
               "3. Quitter le programme\n"
               "\n\nEntrez un choix: ");
        scanf("%d", &choix_menu);

        switch (choix_menu){

            case 1: printf("\n\n                    FICHE D'INSCRIPTION                 \n");
                    printf("\n____________________________________________________________\n");
                    printf("\nEntrez le nombre d'étudiants à inscrire: ");
                    scanf("%d", &nb_etudiant);

                    while(1){
                        if(nb_etudiant < 1 || nb_etudiant == ""){
                            printf("\nVous avez entré soit un nombre inferieur à 1 soit une lettre.\n");

                            while(getchar() != '\n');

                            printf("\nEntrez le nombre d'étudiants à inscrire: ");
                            scanf("%d", &nb_etudiant);
                            continue;
                        }

                        break;
                    }

                    for(compt_inscription = 1; compt_inscription <= nb_etudiant; compt_inscription++){

                        struct id_etudiant inscription;
                        Date date_insert;
                        printf("=========================================================\n");

                        printf("\nNom: ");
                        scanf("%s", inscription.nom);

                        printf("\nPostnom: ");
                        scanf("%s", inscription.postnom);

                        printf("\nPrenom: ");
                        scanf("%s", inscription.prenom);

                        printf("\nEntrez la datte de naissance\n");
                        printf("JOUR: ");
                        scanf("%d", &date_insert.jour);
                        printf("MOIS: ");
                        scanf("%d", &date_insert.mois);
                        printf("ANNEE: ");
                        scanf("%d", &date_insert.annee);

                        printf("\nMatricule: ");
                        scanf("%s", inscription.matricule);

                        etudiant[compt_inscription] = inscription;

                    }
                    //etudiant->xage = annee_actuelle - date_de_naisse->annee;
                    break;

            case 2: while(1){
                        if(choix_menu < 1 || choix_menu == ""){
                            printf("\nVous avez entré soit un nombre inferieur à 1 soit une lettre.\n");

                            while(getchar() != '\n');

                            printf("\n\n1. Inscrire un étudiant\n"
                                    "2. Afficher la liste des étudiants déjà inscrits\n"
                                    "3. Quitter le programme\n"
                                    "\n\nEntrez un choix: ");
                            scanf("%d", &choix_menu);
                            continue;
                        }

                        break;
                    }
            
                    printf("\n\n");

                    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
                    printf("        | %-15s | %-15s | %-15s | %3s | %-15s |\n", "NOM", "POSTNOM", "PRENOM", "AGE", "MATRICULE");
                    printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");


                    for(compt_inscription = 1; compt_inscription <= nb_etudiant; compt_inscription ++){

                        printf("        | %-15s | %-15s | %-15s | %3d | %-15s |\n",
                                etudiant[compt_inscription].nom,
                                etudiant[compt_inscription].postnom,
                                etudiant[compt_inscription].prenom,
                                etudiant[compt_inscription].age,
                                etudiant[compt_inscription].matricule);
                        printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
                    }
                    //printf("        +-----------------+-----------------+-----------------+-----+-----------------+\n");
                    break;
            
            default:    while(1){
                            if(choix_menu < 1 || choix_menu == ""){
                                printf("\nVous avez entré soit un nombre inferieur à 1 soit une lettre.\n");

                                while(getchar() != '\n');

                                printf("\n\n1. Inscrire un étudiant\n"
                                    "2. Afficher la liste des étudiants déjà inscrits\n"
                                    "3. Quitter le programme\n"
                                    "\n\nEntrez un choix: ");
                                scanf("%d", &choix_menu);
                                continue;
                            }    
                        break;
            }

        }
    }while(choix_menu != 3);
}

void recherche_etudiant(struct id_etudiant *etudiant, int nb_etudiant){

}

void contacter_administration(){

}

int main()
{   
    int nb_menu;
    int compt_inscription;
    int total_etudiant = 0;

    struct id_etudiant etudiant[1000];
    Date date_de_naissance[80]; 

    do
    {
        printf("\n\n1. Inscription & Info étudiant\n"
               "2. Voir Information Université\n"
               "3. Contacter l'administration\n"
               "4. Afficher l'organisation de l'université\n"
               "5. Quitter le programme\n"
               "\n\nEntrez un choix: ");
        scanf("%d", &nb_menu);

        switch(nb_menu)
        {
            case 1: inscription_etudiant(etudiant, date_de_naissance, &total_etudiant);
                    break;
            case 2: printf("\nCette fonctionnalité n'est pas encore disponible.\n");
                    break;
            case 3: printf("\nCette fonctionnalité n'est pas encore disponible.\n");
                    break;
            case 4: printf("\nCette fonctionnalité n'est pas encore disponible.\n");
                    break;
            case 5: printf("\nFin ......\n");
                    break;
            default: while(1){
                        if(nb_menu < 1 || nb_menu == ""){
                            printf("\nVous avez entré soit un nombre inferieur à 1 soit une lettre.\n");

                            while(getchar() != '\n');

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
