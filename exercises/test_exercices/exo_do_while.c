#include<stdio.h>

int main(){
    printf("Bonjour\n");

    int nb;

    do{
        printf("Entrez un nombre: ");
        scanf("%d", &nb);
    }while (nb != 0);

    printf("Fin du programme\n");

    return 0;
    
}