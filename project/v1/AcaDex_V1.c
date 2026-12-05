
#include <stdio.h>

/*
 * ============================================================
 *                         AcaDex V1
 * ============================================================
 *
 * Premier prototype du projet AcaDex.
 *
 * L'idee initiale etait de permettre la saisie de plusieurs
 * notes et de calculer automatiquement leur moyenne.
 *
 * Ce petit programme constitue le point de depart de notre
 * reflexion sur la creation d'un systeme de gestion academique
 * entierement developpe en langage C.
 *
 * Fonctionnalite initiale :
 * - Saisie du nombre de notes.
 * - Encodage des notes.
 * - Calcul automatique de la moyenne.
 *
 * ============================================================
 */

int main()
{
    int nb_note;
    int nb_n2;

    printf("\n         SYSTEME DE CALCUL DES MOYENNES           \n");
    printf("-------------------------------------------------\n");

    // Demande du nombre de notes a encoder.
    printf("\nCombien de notes voulez-vous encoder : ");
    scanf("%d", &nb_note);

    // Verification du nombre de notes.
    if (nb_note <= 0) {
        printf("\nErreur : le nombre de notes doit etre positif.\n");
        return 1;
    }

    // Conservation du nombre initial de notes.
    nb_n2 = nb_note;

    float note;
    float moy = 0.0;

    printf("\n-------------------------------------------------\n");
    printf("                 ENCODAGE DES NOTES              \n");
    printf("------------------------------------------------3
        -\n");

    // Saisie des notes et accumulation de leurs valeurs.
    while (nb_note > 0) {

        printf("Entrez la note %d : ", nb_n2 - nb_note + 1);
        scanf("%f", &note);

        moy += note;
        nb_note -= 1;
    }

    // Calcul de la moyenne generale.
    moy = moy / nb_n2;

    printf("\n=================================================\n");
    printf("                 RESULTAT FINAL                  \n");
    printf("=================================================\n");

    printf("\nNombre de notes encodees : %d\n", nb_n2);
    printf("Moyenne obtenue          : %.2f\n", moy);

    return 0;
}
