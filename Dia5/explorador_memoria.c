#include <stdio.h>

void increment(int *p)
{
    *p = *p + 5;
}

int main(void)
{
    int numeroA = 10;
    int numeroB = 20;

    int *puntero = &numeroA;

    printf("Valor de numeroA %d\n", numeroA);
    printf("Direccion del numeroA %p\n", (void *)&numeroA);

    printf("Valor del puntero %d\n", *puntero);
    printf("Direccion del puntero %p\n", (void *)puntero);

    puntero = &numeroB;
    *puntero = 30;
    increment(puntero);

    printf("Valor de numeroB %d\n", numeroB);
    printf("Direccion del numeroB %p\n", (void *)&numeroB);


    printf("Valor del puntero %d\n", *puntero);
    printf("Direccion del puntero %p\n", (void *)puntero);

    printf("numeroA: %d | numeroB: %d\n", numeroA, numeroB);
    return 0;
}