#include<stdio.h>

int main()
{
    int age = 21;
    float moyenne = 14.20;
    char initiale = 'G';
    int nombre_etudiant = 35;

    printf("\========FICHE ETUDIANT===========\n\n");

    printf("Age : %d\nMoyenne : %.2f\nInitiale : %c\nNombre d'etudiants : %d\n", age, moyenne, initiale, nombre_etudiant);
    printf("\n========TAILLE MEMOIRE===========\n\n");
    printf("Age : %zu octets\nMoyenne : %zu\nInitiale : %zu octets\nNombres d'étudiant %zu octet\n\n", sizeof(age), sizeof(moyenne), sizeof(initiale), sizeof(nombre_etudiant));
    return 0;


}
