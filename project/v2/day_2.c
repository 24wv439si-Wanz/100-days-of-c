#include<stdio.h>

int main()
{
    int age = 21;
    int avg = 45.54;
    char nom = 'Wanz';

    int a = 10;
    int b = 20;

    a = b;

    printf("Adresse a = %p\n", (void*)&a);
    printf("Adresse b = %p\n", (void*)&b);

    /*printf("Age = %d ans\n", age);
    printf("Adresse age = %p\n", (void*)&age);

    printf("La taille de age vaut %zu octets\n", sizeof(age));
    printf("La taille de avg vaut %zu octets\n", sizeof(avg));
    printf("La taille de nom vaut %zu octets\n", sizeof(nom));*/

    return 0;

}
