#include<stdio.h>

int main()
{   int nb_note;
    int nb_n2;

    printf("----------- FICHE DES COTES -------------\n \n");
    printf("=========================================\n \n");
    printf("Combien de notes voulez-vous encoder: ");
    scanf("%d", &nb_note);
    nb_n2 = nb_note;
    printf("\n=========================================\n \n");

    float note;
    float moy = 0.0;

    while(nb_note > 0)
        {
            printf("Entrez la note %d: ", nb_n2 - nb_note + 1);
            scanf("%f", &note);

            moy += note;
            nb_note -= 1;

        }
    //nb_note = nb_note * 1.0;

    moy = moy / nb_n2 ;

    printf("\n=========================================\n \n");
    printf("La moyenne est de %.2f\n", moy);

    return 0;
}
